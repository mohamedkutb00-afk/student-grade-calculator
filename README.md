# Student Grade Calculator

A C++ console application that calculates students' total marks, averages, grade letters and Pass/Fail status. Built as a programming course project and developed in Visual Studio.

## Features

- Welcome message and a menu with 4 options
- Calculate the result of **one** student
- Calculate the results of **several** students in a single run
- Grading system info screen
- Input validation: marks must be between 0 and 100, the number of students must be positive, and an invalid menu choice asks again
- The program keeps running until the user chooses **Exit**

## Menu

```
1. Calculate one student's grade
2. Calculate for several students
3. Grading system info
4. Exit
```

## Grading System

| Average | Grade |
|---------|-------|
| 90 and above | A |
| 80 - 89 | B |
| 70 - 79 | C |
| 60 - 69 | D |
| Below 60 | F |

- Pass mark: **60**
- A student who passes with an average of 85+ and a total of 255+ also gets **Excellent performance**.
- Each student has 3 subjects.

## Concepts Used

| Concept | Where it is used |
|---------|------------------|
| `do-while` loop | Keeps the menu running until Exit |
| `switch` (`case` / `break` / `default`) | Handles the menu choices |
| `for` loop | Loops over subjects and students |
| Constants | `PASS_MARK` and `NUM_SUBJECTS` |
| Logical operators | `mark < 0 \|\| mark > 100`, `average >= 85 && total >= 255` |
| Nested `if` | "Excellent performance" check inside the Pass branch |
| Input validation | Marks, number of students, menu choice |
| Calculations | Total and average |

## How to Run

### Visual Studio

1. Create a new **Console App** (C++) project.
2. Replace the contents of the main source file with `main.cpp` from this repository.
3. Press **Ctrl + F5** to build and run.

### Command line (g++)

```bash
g++ main.cpp -o grade_calculator
./grade_calculator
```

## Sample Run

```
=============================
 Welcome to Student Grade Calculator
=============================

1. Calculate one student's grade
2. Calculate for several students
3. Grading system info
4. Exit
Enter your choice: 1
Enter student name: Ahmed
Enter mark 1 (0-100): 95
Enter mark 2 (0-100): 90
Enter mark 3 (0-100): 88

Name: Ahmed
Total: 273
Average: 91
Grade: A
Status: Pass
Excellent performance!
```

## Team

| # | Name | ID | Part |
|---|------|----|------|
| 1 | Mohamed Ahmed Mohamed Qoteb | 26030222 | Main menu, `do-while` loop and `switch` |
| 2 | Mohamed Elsayed Mansor Ahmad Elsayed | 26030392 | Single-student calculation, input validation, total and average |
| 3 | Mohamed Tamer Saeed Husanin | 26030368 | Multiple students (nested `for` loops), Pass/Fail result |
| 4 | Mohamed Talaat Farouk Ali | 26030298 | Grade letters, nested `if`, logical operators, constants, grading info |

## Known Limitation

If the user types a letter instead of a number at a numeric prompt, the program does not recover. Handling this is outside the project requirements.
