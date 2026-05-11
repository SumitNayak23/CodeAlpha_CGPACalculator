# CGPA Calculator

A C++ command-line application to calculate semester GPA and cumulative GPA (CGPA) based on course grades and credit hours.

## Features

- **Multi-Semester Support**: Calculate GPA across multiple semesters
- **Course-Based Calculation**: Input individual courses with grades and credit hours
- **Semester GPA**: Automatic calculation of GPA for each semester
- **Cumulative GPA**: Overall CGPA calculation across all semesters
- **Formatted Output**: Well-organized display of course details and GPA calculations

## Technologies

- **Language**: C++
- **Standard**: C++11 or later
- **Libraries**: Standard Library (iostream, iomanip, string, vector)

## Compilation & Execution

### Windows (PowerShell)
```powershell
cd CGPA_Calculator
g++ -std=c++11 -o cgpa_calculator main.cpp
.\cgpa_calculator.exe
```

### Linux/Mac
```bash
cd CGPA_Calculator
g++ -std=c++11 -o cgpa_calculator main.cpp
./cgpa_calculator
```

## Usage

1. Run the program
2. Enter the number of semesters
3. For each semester:
   - Enter the number of courses
   - For each course, provide:
     - Course name
     - Grade point (e.g., 4.0, 3.7, 3.3)
     - Credit hours
4. View calculated semester GPA and overall CGPA

## Example Input

```
Enter number of semesters: 2

Semester 1 - number of courses: 3
Course 1 name: Math
  Grade point: 3.8
  Credit hours: 4
Course 2 name: Physics
  Grade point: 3.5
  Credit hours: 3
Course 3 name: English
  Grade point: 4.0
  Credit hours: 2

Semester 2 - number of courses: 3
[Similar input for Semester 2...]
```

## Output

The program displays:
- Individual course details with calculated grade points
- Semester GPA for each semester
- Overall CGPA across all semesters

## Author

[SumitNayak23](https://github.com/SumitNayak23)

## License

This project is part of the Sumit Internship Projects collection.
