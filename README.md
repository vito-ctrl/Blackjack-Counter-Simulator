# ♠️ Blackjack Counter Simulator

A C++ project that simulates Blackjack games and explores card-counting systems through programming and statistical analysis.

## 📌 About the Project

**Blackjack Counter Simulator** is a learning-oriented C++ project designed to explore Object-Oriented Programming, game logic, and card-counting algorithms.

The goal is to build a Blackjack simulator from scratch, implement different card-counting systems, and study how card composition affects the probability of different game outcomes.

This project is also an opportunity to strengthen my C++ skills through practical implementation rather than following a traditional programming course.

## 🎯 Project Objectives

- Build a complete Blackjack game engine.
- Implement card and deck management.
- Understand and implement card-counting algorithms.
- Simulate multiple Blackjack rounds.
- Collect and analyze game statistics.
- Compare different counting systems through simulations.

## 🃏 Planned Features

- [x] Basic card representation.
- [x] Deck generation and shuffling.
- [x] Card dealing and hand management.
- [-] Blackjack game rules.
- [ ] Dealer behavior.
- [ ] Hi-Lo card-counting system.
- [ ] True Count calculation.
- [ ] Multiple counting systems.
- [ ] Automated game simulation.
- [ ] Statistical analysis and reporting.

## 🧠 Card Counting Systems

The simulator is intended to support multiple card-counting systems.

| System | Description | Complexity |
|---|---|---|
| Hi-Lo | Balanced counting system using +1, 0, and -1 | Beginner |
| KO | Unbalanced counting system | Intermediate |
| Hi-Opt I | Advanced balanced counting system | Advanced |
| Omega II | Multi-level balanced counting system | Advanced |
| Wong Halves | Fractional counting system | Very Advanced |

The initial implementation will focus on Hi-Lo before introducing more advanced systems.

## 🏗️ Project Architecture

The project follows an object-oriented architecture with responsibilities separated into independent classes.

```text
blackjack-simulator/
│
├── include/
│   ├── card.hpp
│   ├── deck.hpp
│   ├── hand.hpp
│   ├── blackjack.hpp
│   └── counter.hpp
│
├── src/
│   ├── card.cpp
│   ├── deck.cpp
│   ├── hand.cpp
│   ├── blackjack.cpp
│   ├── counter.cpp
│   └── main.cpp
│
├── CMakeLists.txt
└── README.md
```

### Main Components

- **Card:** Represents a playing card with a rank and suit.
- **Deck:** Manages card generation, shuffling, and dealing.
- **Hand:** Stores cards and calculates hand values.
- **Blackjack:** Controls the game flow and applies Blackjack rules.
- **Counter:** Implements card-counting algorithms and tracks card counts.

## 🛠️ Technologies

- **Language:** C++
- **Standard:** C++17
- **Compiler:** GCC / G++
- **Build System:** CMake
- **Version Control:** Git & GitHub

## 🚀 Building the Project

Clone the repository:

```bash
git clone <repository-url>
cd blackjack-simulator
```

Compile using G++:

```bash
g++ -std=c++17 -Wall -Wextra -Iinclude src/*.cpp -o blackjack
```

Run:

```bash
./blackjack
```

## 📚 Learning Goals

Throughout this project, I aim to improve my understanding of:

- Object-Oriented Programming in C++.
- Classes, constructors, and encapsulation.
- Composition, inheritance, and polymorphism.
- References, pointers, and memory management.
- STL containers and algorithms.
- Random number generation.
- Software architecture and modular programming.
- Testing and debugging.

## 📈 Project Status

**Currently in development.**

The project is being developed incrementally, with each feature implemented and tested before moving to the next stage.

---

*Built as a practical journey into C++, Object-Oriented Programming, and simulation development.*