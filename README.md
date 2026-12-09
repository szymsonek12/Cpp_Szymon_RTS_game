# CPP_Szymon_RTS_Game

## About

CPP_Szymon_RTS_Game is a Real-Time Strategy (RTS) and Kingdom Management game developed in C++ using Qt.

The player starts with a small settlement and must expand it into a large kingdom by gathering resources, constructing buildings, increasing population, assigning workers and surviving events and enemy attacks.

The project is created as part of a C++ final assignment and focuses heavily on Object-Oriented Programming, modern C++ techniques, Qt development and software architecture.

---

# Current Features

## Resource System

The kingdom currently manages:

- Food
- Wood
- Stone

Resources are produced by buildings and workers.

---

## Buildings

Implemented:

- Farm
- House
- LumberCamp
- Quarry

Planned:

- Market
- Storage
- Castle

### Building Purpose

| Building | Purpose |
|-----------|----------|
| Farm | Produces food |
| House | Increases population capacity |
| LumberCamp | Produces wood |
| Quarry | Produces stone |
| Market | Trading and gold generation |
| Storage | Increases storage limits |
| Castle | Main kingdom building |

---

## Population System

- Population grows automatically.
- Houses increase maximum population.
- Population consumes food.
- Future starvation mechanics are planned.

---

## Worker System

Implemented:

- Farmer
- Lumberjack
- Miner

Planned:

- Builder
- Trader
- Soldier

Workers require both:

- Free population
- A matching workplace

Examples:

```text
1 Farm
=
1 Farmer

1 LumberCamp
=
1 Lumberjack

1 Quarry
=
1 Miner
```

---

## User Interface

The game currently uses Qt Widgets.

The GUI displays:

- Food
- Wood
- Stone
- Population
- Workers
- Free Workers
- Building Count

Resources automatically change color:

- Green = increase
- Red = decrease

---

# Planned Features

## Economy

Resources will eventually be tradable for gold.

Planned buildings and workers:

- Market
- Trader

---

## Combat

### Soldier

Soldiers protect the kingdom.

### Enemies

- Thief
- Bandit
- Barbarian

Enemy attacks may damage buildings, population or resources.

---

## Events

Planned events:

- Flood
- Fire
- Drought
- GoodHarvest
- ThiefAttack
- BanditAttack
- BarbarianRaid

Events can affect resources, buildings, population and gameplay.

---

## Map System

The world will consist of tiles.

### Tile Types

- Grass
- River
- Forest
- Mountain

Future bonuses:

### Grass

- Building placement

### River

- Water bonus
- Flood events

### Forest

- Wood generation

### Mountain

- Stone generation

---

## Save / Load

Using SaveManager:

- Save Game
- Load Game

The player will be able to continue previous kingdoms.

---

## Hardware Communication

Using HardwareManager the project will communicate with a PSoC 6 WiFi-BT Kit.

Planned functionality:

- Resource dashboard
- Event alerts
- UART communication
- External warning LEDs

---

# UML Diagram

The UML class diagram is shown below.

![RTS Game UML Diagram](readme_png/RTSgame.drawio.png)

---

# Build Instructions

## Requirements

Install:

- Qt Creator
- Qt 6.x
- MinGW 64-bit compiler

---

## Clone Repository

```bash
git clone <repository-url>
```

---

## Open Project

Open the project in Qt Creator:

```text
RTS_game.pro
```

or

```text
CMakeLists.txt
```

depending on the final project configuration.

---

## Build

Inside Qt Creator:

```text
Build -> Build Project
```

---

## Run

Inside Qt Creator:

```text
Build -> Run
```

or press:

```text
Ctrl + R
```

---

# Future Roadmap

## Short Term

- Builder Worker
- Trader Worker
- Soldier Worker
- Gold Economy
- Market

## Medium Term

- Save / Load
- Events
- Enemy Attacks
- Combat

## Long Term

- GameEngine Time System
- Pause / Resume
- Speed Controls
- Visible Buildings
- Tile Based World
- RTS Style Camera
- Isometric Map
- PSoC Dashboard
- UART Communication

---

# Author

Szymon Lytek

PXL C++ Final Project
