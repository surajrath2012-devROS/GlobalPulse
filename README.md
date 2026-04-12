# 🌍 GlobalPulse: Intelligent Infrastructure Monitor

**GlobalPulse** is a high-performance C++ monitoring system designed to manage city-wide sensor fleets. It demonstrates professional software engineering principles including Memory Safety (RAII), Object-Oriented Design (OOP), and Statistical Anomaly Detection.

---

## 🚀 Key Features

* **Memory Management:** Implements modern C++ memory safety using `std::unique_ptr` and `std::vector` to ensure zero memory leaks.
* **Performance Optimized:** Utilizes `const` references and member initializer lists to minimize CPU overhead—critical for real-time robotics.
* **Statistical Intelligence:** Moves beyond static thresholds by implementing **Z-Score Anomaly Detection** to identify outliers based on real-time city-wide averages.
* **Clean Architecture:** Follows industry-standard directory isolation (`include/` vs `src/`).

## 🧠 Statistical Logic: Z-Score Detection
The system calculates the health of a sensor using the Z-score formula:

$$z = \frac{x - \mu}{\sigma}$$

Where:
* **$x$**: Current Sensor Reading
* **$\mu$**: Fleet Mean (Average)
* **$\sigma$**: Fleet Standard Deviation

Sensors with a $|z| > 1.5$ are automatically flagged as anomalies, allowing the system to adapt to varying environmental conditions.

## 🛠️ Tech Stack
* **Language:** Modern C++ (C++17/20)
* **Build Tool:** G++ (GNU Compiler Collection)
* **Version Control:** Git & GitHub

## 📂 Project Structure
```text
GlobalPulse/
├── include/       # Header files (.hpp) - The System Contract
├── src/           # Source files (.cpp) - The Logic Implementation
├── build/         # Compiled binaries (ignored by Git)
└── README.md      # Project Documentation
