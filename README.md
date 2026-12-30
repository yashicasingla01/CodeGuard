# CodeGuard

A lightweight C++ static code analyzer built from scratch using C++17.

## About the Project

CodeGuard is a beginner-built static code analysis tool that reads C++ source files and identifies selected coding issues without executing the source program.

## Features

- Detects `using namespace std`.
- Detects excessively long lines.
- Detects TODO and FIXME comments.
- Displays issue codes and line numbers.
- Generates a console-based analysis report.

## Project Structure

```text
CodeGuard/
├── include/
│   ├── analyzer.h
│   ├── diagnostic.h
│   └── report.h
├── src/
│   ├── main.cpp
│   ├── analyzer.cpp
│   └── report.cpp
├── samples/
├── tests/
├── reports/
├── .gitignore
└── README.md
```

## Requirements

- C++ compiler (G++)
- C++17 support
- Visual Studio Code (recommended)

## How to Compile

```bash
g++ -std=c++17 -Wall -Wextra -Iinclude src/main.cpp src/analyzer.cpp src/report.cpp -o codeguard.exe
```

## How to Run

```bash
./codeguard.exe samples/sample.cpp
```

## Technologies Used

- C++
- C++17
- File Handling
- Object-Oriented Programming
- Git and GitHub

## Future Improvements

- More static analysis rules.
- Duplicate code detection.
- Better error reporting.
- Automated testing.
- JSON report generation.

## Author

Yashica Singla

## Project Status

Currently under development.