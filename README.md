# 🎓 Student Grading System
### A Console-Based C++ University Project

---

## 📋 Table of Contents

- [About the Project](#about-the-project)
- [Features](#features)
- [OOP Concepts Used](#oop-concepts-used)
- [How to Compile & Run](#how-to-compile--run)
- [How to Use](#how-to-use)
- [Pre-Loaded Students](#pre-loaded-students)
- [Grade Scale](#grade-scale)
- [Subject & Marks Breakdown](#subject--marks-breakdown)
- [Project Structure](#project-structure)
- [Limitations](#limitations)
- [Future Improvements](#future-improvements)

---

## About the Project

The **Student Grading System** is a console-based C++ application built as a university semester project. It allows students to log in and view their result card, percentage, CGPA, grade, and class rank. An admin panel provides full management capabilities including adding, searching, deleting students, and viewing a leaderboard.

The project is built using **only `<iostream>` and `<string>`** — no advanced libraries — making it suitable for beginners learning C++ and Object-Oriented Programming.

---

## Features

### Student Side
- Secure login with **Student ID and Password**
- **3 login attempts** before access is denied
- View full **Result Card** showing all subject marks
- View **Percentage, CGPA, and Letter Grade**
- View personal **Statistics** — rank in class, students above/below

### Admin Side
- Protected by a separate **Admin Password** (`9999`)
- View all registered students
- **Search** any student by ID
- **Delete** a student (soft delete — data stays in memory)
- View **Leaderboard** sorted by CGPA (highest to lowest)

### System
- **Unique ID enforcement** — no two students can share the same ID
- **Input validation** on all marks (within allowed range)
- **Non-empty name** check
- Main menu loops — always returns after any action
- Up to **100 students** supported

---

## OOP Concepts Used

| Concept | Where Used |
|---|---|
| **Encapsulation** | Private marks/password in `Student`; protected id/name in `Person` |
| **Inheritance** | `Student` inherits from `Person` |
| **Polymorphism** | `showInfo()` is a `virtual` function; called via `Person*` pointer |
| **Abstraction** | Internal helpers `readMarks()` and `getGrade()` hidden from `main` |

---

## How to Compile & Run

### On Windows (using g++)
```
g++ student_grading_system.cpp -o grading_system
grading_system.exe
```

### On Linux / Mac
```
g++ student_grading_system.cpp -o grading_system
./grading_system
```

> **Requirement:** Any C++ compiler that supports C++11 or later (g++, clang++, MSVC).

---

## How to Use

### Main Menu Options

```
1. Student Login     — log in with your ID and password
2. Add New Student   — register a new student with marks
3. Admin Panel       — manage all students (requires admin password)
4. Exit              — close the program
```

### Student Login Flow

1. Select option `1` from the main menu
2. Enter your **Student ID** and **Password**
3. You have **3 attempts** — wrong credentials will prompt you to try again
4. On success, your **Result Card** and **Statistics** are displayed

### Admin Panel Flow

1. Select option `3` from the main menu
2. Enter admin password: **`9999`**
3. Choose from:
   - `1` View All Students
   - `2` Search by ID
   - `3` Delete a Student
   - `4` Leaderboard
   - `5` Back to Main Menu

---

## Pre-Loaded Students

These students are loaded automatically when the program starts:

| ID  | Name    | Password |
|-----|---------|----------|
| 101 | Hussain | 1111     |
| 102 | Hamza   | 2222     |
| 103 | Haseeb  | 3333     |
| 104 | Shahraj | 4444     |

---

## Grade Scale

| CGPA Range | Letter Grade |
|---|---|
| 3.5 – 4.0  | A |
| 3.0 – 3.49 | B |
| 2.0 – 2.99 | C |
| 1.0 – 1.99 | D |
| Below 1.0  | F |

---

## Subject & Marks Breakdown

| Subject | Total Marks |
|---|---|
| Applied Physics Lab | 50 |
| Applied Physics Theory | 100 |
| Civics | 100 |
| Discrete Structures | 100 |
| Fehm-ul-Quran | 100 |
| OOP Lab | 50 |
| OOP Theory | 100 |
| Introduction to Management | 100 |
| **Total** | **700** |

> CGPA is calculated as: `(Obtained / 700) * 100` for percentage, then `(percentage / 100) * 4.0` for CGPA.

---

## Project Structure

```
student_grading_system.cpp
│
├── header()              — prints a formatted section title
├── pause()               — waits for Enter before continuing
│
├── class Person          — base class
│   ├── id, name          — protected attributes
│   └── showInfo()        — virtual function (overridden by Student)
│
├── class Student         — derived from Person
│   ├── password, marks   — private attributes
│   ├── setData()         — reads student data from keyboard
│   ├── calculateResult() — computes percentage and CGPA
│   ├── showInfo()        — displays full result card (overrides Person)
│   ├── showSummary()     — short one-line display for lists
│   └── getGrade()        — returns letter grade (private helper)
│
├── idExists()            — checks for duplicate student IDs
├── adminPanel()          — full admin management menu
└── main()                — program entry point and main menu loop
```

---

## Limitations

- Data is **not saved to a file** — all data is lost when the program closes
- Maximum **100 students** can be stored at once
- Passwords are stored as plain integers (no encryption)
- Only `<iostream>` and `<string>` are used — no file I/O or data structures

---

## Future Improvements

These features can be added as you learn more C++:

- `<fstream>` — Save and load student data from a `.txt` or `.csv` file
- `<vector>` — Replace fixed-size array with a dynamic list
- Password hashing for better security
- Edit/update existing student marks
- Subject-wise pass/fail status
- Semester-wise GPA tracking

---

## Author

> **University Semester Project — Object Oriented Programming (OOP)**  
> Built with C++ using only `<iostream>` and `<string>`
