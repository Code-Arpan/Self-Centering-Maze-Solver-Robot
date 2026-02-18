# 🤖 Self-Centering Maze Solver Robot

### 🥇 1st Prize Winner — ALGOMAZE 2025 | Team Brute Force | NIT Silchar

An intelligent Arduino-based maze solving robot capable of **real-time obstacle avoidance** and **automatic corridor centering** using ultrasonic sensors and adaptive motor control logic.

This robot secured **🥇 1st Prize** at **ALGOMAZE 2025**, a maze solver robotics competition held during **Tecnoesis**, the annual technical festival of **NIT Silchar**.

---

## 🏆 Achievement

**🥇 1st Prize — ALGOMAZE 2025**
📍 Tecnoesis, National Institute of Technology (NIT) Silchar
👥 Team: **Brute Force**

The robot successfully navigated complex maze tracks using real-time obstacle detection and self-centering navigation algorithms, outperforming multiple competing teams.

---

## 📸 Project Preview

![Robot](images/robot.jpeg)

---

## 🏆 Winning Moment — Team Brute Force

![Team](images/team.jpeg)

*Team Brute Force receiving 🥇 1st Prize at ALGOMAZE 2025 — Tecnoesis, NIT Silchar*

---

## 🔌 Wiring Overview

![Wiring](images/wiring_diagram.jpeg)

---

## 👨‍💻 My Role (Team Leader)

* Led the **design, development, and testing** of the robot
* Designed navigation and obstacle-avoidance logic
* Implemented the **self-centering algorithm**
* Integrated ultrasonic sensor system
* Tuned motor speed correction for stable movement
* Coordinated team execution during competition

---

## 🚀 Features

* Real-time obstacle detection
* Automatic corridor centering
* Intelligent turn decision making
* Smooth motor speed correction
* Competition-tested algorithm
* Easy hardware replication

---

## 🧠 Working Principle

### Distance Sensing

The robot uses **three ultrasonic sensors**:

* Front sensor → detects obstacles
* Left sensor → measures left wall distance
* Right sensor → measures right wall distance

---

### Obstacle Avoidance

When an obstacle is detected:

* Robot stops immediately
* Compares left and right distances
* Turns toward the side with more space

---

### Self-Centering Navigation

When the path is clear:

* Robot calculates difference between left and right wall distances
* Dynamically adjusts motor speeds
* Maintains centered movement inside corridors

---

## 🛠 Hardware Components

* Arduino Uno / Nano
* L298N Motor Driver Module
* 2 × DC Motors
* 3 × HC-SR04 Ultrasonic Sensors
* Robot Chassis
* Battery Pack
* Jumper Wires

---

## 📄 Documentation & Wiring Guide

For complete hardware setup:

👉 See **Full Documentation:**
`docs/Maze_Robot_Full_Documentation.pdf`

👉 Refer **Circuit Wiring Diagram:**
`images/wiring.jpeg`

---

## 📂 Project Structure

```
Self-Centering-Maze-Solver-Robot/
│
├── code/
│   └── maze_solver.ino
│
├── docs/
│   └── Maze_Robot_Full_Documentation.pdf
│
├── images/
│   ├── robot.jpeg
│   ├── team.jpeg
|   ├── certificate.jpeg
│   └── wiring_diagram.jpeg
│
├── videos/
│   └── demo_run.mp4
│
└── README.md
```

---

## 🔧 How to Build This Robot

### Step 1 — Assemble Hardware

Follow the wiring diagram and documentation.

### Step 2 — Upload Code

1. Open Arduino IDE
2. Load `maze_solver.ino`
3. Select board and COM port
4. Upload

---

### Step 3 — Power the Robot

* Connect battery to motor driver
* Ensure common ground between Arduino and driver

---

## 🎥 Demo Video

Watch robot in action:
👉 `videos/demo_run.mp4`

---

## 🚀 Future Improvements

* PID-based centering control
* Encoder-based precise turning
* Maze mapping and memory
* Shortest path solving algorithm
* AI-based navigation

---

## 🤝 Contributing

Contributions are welcome.

To contribute:
1. Fork the repository
2. Make improvements
3. Submit a Pull Request

---

## 📜 License

This project is open-source under the **MIT License**.

---

## 👨‍💻 Author

**Arpan Paul**
Team Leader — Brute Force
B.Tech Student — NIT Silchar
Robotics • Embedded Systems • AI Enthusiast
