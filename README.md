# Student Grading System

A beginner friendly C++ console application for managing sample student records, calculating results, and displaying a class leaderboard. Built as a university Object Oriented Programming project.

> **Educational demo only:** this project uses hardcoded sample credentials and stores passwords as plain integers. It is not suitable for real student records or production use. Records exist in memory and are lost when the program exits.

## Features

- Student login and result cards with marks, percentage, CGPA, and letter grade.
- Admin menu to add, search, and remove student records.
- Leaderboard ranked by CGPA.
- Input checks, unique student IDs, and a 100 student limit.
- OOP examples using classes, inheritance, encapsulation, and virtual functions.

## Build and run

Requires a C++11 or newer compiler such as g++, clang++, or MSVC.

### Windows with g++

```bash
g++ -std=c++11 main.cpp -o student-grading-system.exe
student-grading-system.exe
```

### Linux or macOS

```bash
g++ -std=c++11 main.cpp -o student-grading-system
./student-grading-system
```

## Limitations

- Records are stored only in memory; they are not saved after exit.
- Passwords and the admin credential are hardcoded and are not protected.
- This sample app is intended for learning C++ basics and OOP.

## Author

Built by [Hussain Murtaza](https://github.com/hussainmurtaza786).
