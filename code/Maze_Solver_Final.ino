// ---------------- MOTOR PINS ----------------
#define ENA 5
#define IN1 8
#define IN2 9

#define ENB 6
#define IN3 10
#define IN4 11

// ---------------- ULTRASONIC PINS ----------------
#define TRIG_FRONT 2
#define ECHO_FRONT 3

#define TRIG_LEFT  4
#define ECHO_LEFT  7

#define TRIG_RIGHT 12
#define ECHO_RIGHT 13

// ---------------- CONSTANTS ----------------
#define SPEED 150
#define OBSTACLE_DISTANCE 16  // Stop if closer than this (cm)

// --- NEW CONSTANTS FOR CENTERING ---
#define CENTER_TOLERANCE 5    // Allow 5cm difference before correcting
#define CORRECTION_SPEED 40   // How much to speed up/slow down to turn
#define MAX_WALL_DIST 50      // Only center if walls are within this range

// ---------------- FUNCTIONS ----------------
long readDistance(int trigPin, int echoPin) {
digitalWrite(trigPin, LOW);
delayMicroseconds(2);

digitalWrite(trigPin, HIGH);
delayMicroseconds(10);
digitalWrite(trigPin, LOW);

long duration = pulseIn(echoPin, HIGH, 30000); // 30ms timeout
long distance = duration * 0.034 / 2;

if (distance == 0) distance = 100;
return distance;
}

// Standard forward (straight line)
void moveForward() {
digitalWrite(IN1, HIGH);
digitalWrite(IN2, LOW);
digitalWrite(IN3, HIGH);
digitalWrite(IN4, LOW);
analogWrite(ENA, SPEED);
analogWrite(ENB, SPEED);
}

// NEW: Self-centering forward motion
void moveForwardWithCentering(long leftDist, long rightDist) {
// Ensure motors are set to forward direction
digitalWrite(IN1, HIGH);
digitalWrite(IN2, LOW);
digitalWrite(IN3, HIGH);
digitalWrite(IN4, LOW);

// Check if we are actually inside a corridor (walls are detected)
// If walls are too far away (e.g. > 50cm), just go straight
if (leftDist > MAX_WALL_DIST && rightDist > MAX_WALL_DIST) {
analogWrite(ENA, SPEED);
analogWrite(ENB, SPEED);
return;
}

int error = leftDist - rightDist;

if (abs(error) <= CENTER_TOLERANCE) {
// We are roughly in the center -> Go Straight
analogWrite(ENA, SPEED);
analogWrite(ENB, SPEED);
}
else if (error < 0) {
// Left < Right (Closer to Left Wall) -> Steer RIGHT
// Increase Left Motor, Decrease Right Motor
analogWrite(ENA, SPEED + CORRECTION_SPEED);
analogWrite(ENB, SPEED - CORRECTION_SPEED);
}
else {
// Right < Left (Closer to Right Wall) -> Steer LEFT
// Decrease Left Motor, Increase Right Motor
analogWrite(ENA, SPEED - CORRECTION_SPEED);
analogWrite(ENB, SPEED + CORRECTION_SPEED);
}
}

void moveBackward() {
digitalWrite(IN1, LOW);
digitalWrite(IN2, HIGH);
digitalWrite(IN3, LOW);
digitalWrite(IN4, HIGH);
analogWrite(ENA, SPEED);
analogWrite(ENB, SPEED);
}

void turnLeft() {
digitalWrite(IN1, LOW);
digitalWrite(IN2, HIGH);
digitalWrite(IN3, HIGH);
digitalWrite(IN4, LOW);
analogWrite(ENA, SPEED);
analogWrite(ENB, SPEED);
}

void turnRight() {
digitalWrite(IN1, HIGH);
digitalWrite(IN2, LOW);
digitalWrite(IN3, LOW);
digitalWrite(IN4, HIGH);
analogWrite(ENA, SPEED);
analogWrite(ENB, SPEED);
}

void stopMotors() {
analogWrite(ENA, 0);
analogWrite(ENB, 0);
}

// ---------------- SETUP ----------------
void setup() {
// Motor Pins
pinMode(ENA, OUTPUT);
pinMode(IN1, OUTPUT);
pinMode(IN2, OUTPUT);

pinMode(ENB, OUTPUT);
pinMode(IN3, OUTPUT);
pinMode(IN4, OUTPUT);

// Sensor Pins
pinMode(TRIG_FRONT, OUTPUT); pinMode(ECHO_FRONT, INPUT);
pinMode(TRIG_LEFT, OUTPUT);  pinMode(ECHO_LEFT, INPUT);
pinMode(TRIG_RIGHT, OUTPUT); pinMode(ECHO_RIGHT, INPUT);

stopMotors();
}

// ---------------- LOOP ----------------
void loop() {
long frontDist = readDistance(TRIG_FRONT, ECHO_FRONT);
long leftDist  = readDistance(TRIG_LEFT, ECHO_LEFT);
long rightDist = readDistance(TRIG_RIGHT, ECHO_RIGHT);

// 1. OBSTACLE AVOIDANCE PRIORITY
if (frontDist < OBSTACLE_DISTANCE) {
stopMotors();
delay(100);

// Decide which way to turn based on space  
if (leftDist > rightDist) {  
  turnLeft(); // Hard turn (spin)  
  delay(300);  
} else {  
  turnRight(); // Hard turn (spin)  
  delay(300);  
}

}
// 2. SELF-CENTERING (Only when path is clear)
else {
moveForwardWithCentering(leftDist, rightDist);
}

delay(50);
}