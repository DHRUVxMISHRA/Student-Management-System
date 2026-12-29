# Student Management System

A simple console-based Student Management System written in C++ that stores and manages student records using file handling (`stud_data.txt`).

## Features

- **Add Student Record:** Enter and save a student's Roll Number, Name, Father's Name, and Address.
- **View All Student Records:** Display all stored student records from `stud_data.txt`.
- **Search Student Record:** Look up a specific student record by Roll Number.

## Prerequisites

- A C++ compiler (e.g., `g++`, `clang++`, or MSVC)

## How to Compile and Run

```bash
g++ "Student Management System.cpp" -o student_management
./student_management
```

On Windows (PowerShell / CMD):

```powershell
g++ "Student Management System.cpp" -o student_management.exe
.\student_management.exe
```

## Usage

When you run the program, choose an option from the menu:

```text
-------------------------
1-Add Student Record
2-View All Student Record
3-Search Student Record
4-Exit
-------------------------
```

Records are saved in `stud_data.txt` in the working directory using `*` as a field delimiter.