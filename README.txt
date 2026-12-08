# Student Management System (C++)

A console-based Student Management System developed using C++. The project focuses on managing student records and practicing Object-Oriented Programming, pointers, dynamic memory allocation, and Doubly Linked Lists.

## 1. Project Description

This project is a simple student management application that allows users to store, search, remove, and display student records through a command-line interface.

The main purpose of this project was to apply fundamental C++ programming concepts and understand how data structures work through practical implementation.

## 2. Current Features

- Add students to the beginning of the list.
- Add students to the end of the list.
- Search for students using their ID.
- Remove students using their ID.
- Display all students.
- Display students in reverse order.
- Show the total number of students.
- Store student information, including:
  - Student ID
  - Name
  - Phone number
  - GPA
  - Enrolled subjects
  - Completed subjects
- Display the remaining subjects for a student.

## 3. Technologies and Concepts

**Language:** C++

**Concepts and techniques used:**

- Object-Oriented Programming (OOP)
- Classes and Objects
- Constructors and Destructors
- Header and Source Files (`.h` and `.cpp`)
- Pointers
- Dynamic Memory Allocation (`new` and `delete`)
- Doubly Linked Lists
- Structures
- Arrays and Strings
- Basic Console Input and Output

## 4. Project Structure

```text
Student-Management-System/
│
├── main.cpp
├── student.h
├── student.cpp
├── studentManager.h
└── studentManager.cpp
```

**File Responsibilities:**

- `main.cpp`: Handles the user interface and menu operations.
- `student.h`: Contains the Student class declaration.
- `student.cpp`: Contains the Student class implementation.
- `studentManager.h`: Defines the Node structure and StudentManager class.
- `studentManager.cpp`: Implements the Doubly Linked List operations.

## 5. How to Run

You need a C++ compiler such as GCC (g++) to compile the project.

### Compile

Open a terminal in the project directory and run:

```bash
g++ main.cpp student.cpp studentManager.cpp -o student_manager
```

### Run on Windows

```bash
.\student_manager.exe
```

### Run on Linux / macOS

```bash
./student_manager
```

## 6. Future Improvements

The following improvements are planned for future versions:

- Fix and improve search functionality.
- Prevent duplicate student IDs.
- Improve input validation and error handling.
- Implement safe copy behavior for the StudentManager class.
- Improve subject management and validation.
- Add file handling to save and load student records.
- Improve the user interface.
- Add student information editing functionality.

## 7. Learning Experience

This project was an important practical step in my C++ learning journey.

It helped me understand how multiple source files work together, how pointers connect nodes in a linked list, and how dynamic memory is managed.

The project is still a work in progress, and future improvements may be added as my programming skills develop.

---

**Status:** Initial Version — Learning Project

**Language:** C++