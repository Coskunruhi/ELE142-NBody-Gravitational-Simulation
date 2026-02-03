# ELE142 – N-Body Gravitational Simulation (C++)

Object-oriented C++ implementation of a basic **N-body gravitational physics simulation** using **Newton’s Universal Law of Gravitation** and **Euler integration**.  
The project models each celestial object as an independent class instance (mass, position, velocity) and updates the system dynamics step-by-step over time.

## ✨ Features
- **OOP design:** separate classes for vector math and simulation entities
- **Vector operations:** addition/subtraction, scalar multiply, magnitude (norm)
- **Gravity model:** Newtonian attraction between bodies
- **Numerical integration:** Euler method for updating velocity and position
- Optional visual/demo assets included under `web_demos/` (HTML simulations)

## 🧱 Project Structure
```
ELE142_NBody_Simulation/
  include/        # headers (.h)
  src/            # source files (.cpp)
  report/         # project report (PDF)
  web_demos/      # optional HTML demos (if used)
```

## 🛠️ Build & Run (example)
> If you are using g++ on Windows/Linux/macOS:

```bash
g++ -std=c++17 -Iinclude src/*.cpp -o nbody
./nbody
```

If your compiler complains about multiple `main()` definitions, ensure only **one** file contains `main()` (typically `src/main.cpp`).

## 📚 Report
The full project report is available in:
- `report/ele142_proje_211201074_211201076.pdf`

## 🧠 What I Learned
- Designing a multi-class OOP simulation architecture
- Implementing 2D vector math utilities for physics
- Applying Newtonian gravity + Euler integration
- Debugging numeric stability and step-based simulations

## 📌 Notes
- Euler integration is simple and fast, but can introduce numeric error for large time steps.  
  For higher accuracy, methods like **Verlet** or **Runge–Kutta** can be explored.
