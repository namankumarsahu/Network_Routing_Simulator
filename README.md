# 🚦 Network Routing Simulator (C++)

A **Network Routing Simulator** implemented in **C++** that models how data travels between routers using **graph algorithms** like **Dijkstra’s** and **BFS**.  
This project demonstrates routing logic, path optimization, and efficient graph traversal — all core concepts in computer networks and data structures.

---

## 🧩 Features

- 🔗 Build and visualize a **network graph** of routers and connections  
- ⚡ Compute the **shortest path** between any two nodes using **Dijkstra’s Algorithm**  
- 🔍 Find **minimum-hop paths** using **Breadth-First Search (BFS)**  
- 🎲 Generate **random networks** with weighted edges  
- 💻 Simple **command-line interface (CLI)** for interactive simulation  
- 🧱 Modular code structure (`graph.h`, `graph.cpp`, `main.cpp`) with **CMake** support

---

## 🧠 How It Works

Each **node** represents a router and each **edge** represents a connection with a certain cost (distance, delay, or bandwidth weight).  
The simulator computes the most efficient path for data to travel between routers — similar to how real routing protocols like OSPF work.

---

## 🛠️ Tech Stack

| Component | Description |
|------------|-------------|
| **Language** | C++ (C++17 Standard) |
| **Algorithms** | Dijkstra’s Algorithm, BFS |
| **Build System** | CMake |
| **Compiler** | MinGW / GCC |
| **IDE** | Visual Studio Code |

---

## ⚙️ Build & Run Instructions

### 🧱 Using CMake (Recommended)
```bash
mkdir build
cd build
cmake ..
make
./routing_simulator < ../actions_sample.txt
