# Memory Management Simulator

A C-based simulator that demonstrates **paging** and **page replacement algorithms**
used in Operating Systems.

This project simulates how an OS manages memory frames and decides which page to
replace when a page fault occurs.

---

## 📌 Features

- Paging simulation using page table and frames
- Implements the following page replacement algorithms:
  - FIFO (First In First Out)
  - LRU (Least Recently Used)
  - Optimal Page Replacement
- Menu-driven program
- Modular multi-file C design
- Built and tested on **Ubuntu (WSL)**

---

## 🧠 Concepts Covered

- Paging and page tables
- Page faults
- Frame allocation
- Replacement policies
- Modular programming in C
- GCC multi-file compilation
- Makefile usage

---

## 📂 Project Structure
MemoryManagementSimulator/
├── src/
│ ├── main.c
│ ├── memory.c
│ ├── paging.c
│ ├── replacement.c
│ └── utils.c
│
├── include/
│ ├── memory.h
│ ├── paging.h
│ ├── replacement.h
│ └── utils.h
│
├── Makefile
├── .gitignore
└── README.md


## ⚙️ How to Compile and Run

### Requirements
- GCC compiler
- GNU Make
- Linux / Ubuntu (WSL supported)

### Steps

bash
make
./memory_sim


🧪 Sample Input:
Enter number of page references: 14
Enter page reference string:
7 0 1 2 0 3 0 4 2 3 0 3 2 3
Enter number of frames: 4


📊 Sample Output:
FIFO Page Faults    : 7
LRU Page Faults     : 6
Optimal Page Faults : 6


🏗️ Implementation Details:
memory.c
Handles physical memory frames

paging.c
Manages page table entries and valid bits

replacement.c
Implements FIFO, LRU, and Optimal algorithms

utils.c
Input handling and helper functions

main.c
Handles Program control and User interaction

🎓 Academic Relevance:
This project is suitable for:
Operating Systems laboratory
OS practical examinations
Understanding paging and memory management


⭐ Acknowledgement:
Based on Operating System concepts taught in academia.
