# Student Grade Management System 🎓

A C++ console-based application designed to manage student records, calculate grades, and track academic performance.

This project includes two implementations using different approaches to store and manage student data.

## 📌 Features

- Add new students with five grades.
- Display all student records.
- Search for students by name.
- Calculate student grade averages.
- Determine Pass/Fail status.
- Generate class statistics:
  - Number of passing and failing students.
  - Highest and lowest student averages.

## 🔄 Implementations

### 1. File Handling Version
- Uses `fstream` to read and write student records.
- Stores student data in a text file (`student.txt`).
- Uses `istringstream` to parse stored records.
- Keeps student data available between program runs.

### 2. Vector-Based Version
- Uses `vector<student>` to store student records.
- Uses `struct` to organize student information.
- Manages student data in memory during program execution.

## 🛠️ Concepts & Technologies

- C++
- Structures (`struct`)
- Vectors
- Functions
- File Handling
- String Streams
- STL Algorithms

## 🚀 How to Run

Compile either implementation using a C++ compiler:

**File Handling Version:**
```bash
g++ student_management_file.cpp -o student_file
```

**Vector-Based Version:**
```bash
g++ student_management_vector.cpp -o student_vector
```

Run the generated executable to start the program.

## 🎯 Learning Goals

This project was developed to practice C++ fundamentals, data structures, file handling, and problem-solving through a practical application.

It also explores two different approaches to storing and managing student records.
