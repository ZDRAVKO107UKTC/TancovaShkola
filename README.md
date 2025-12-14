# Dance School Management System

This is a simple C++ program that demonstrates object-oriented programming concepts using classes to represent dance schools. The program includes a base `DanceSchool` class and a derived `CommunityDanceSchool` class.

## Features

- **DanceSchool**: Base class representing a dance school with attributes for number of dancers and fee.
  - Validates dancer count between 10 and 25.
  - Provides getter and setter methods.
  - Virtual destructor for proper cleanup.

- **CommunityDanceSchool**: Derived class that inherits from `DanceSchool` and adds a location attribute.
  - Default location is "NPG KTS Hall".
  - Allows custom fee and location during initialization.

## Files

- `main.cpp`: Entry point of the program, demonstrates usage of the classes.
- `DanceSchool.h` and `DanceSchool.cpp`: Header and implementation for the base `DanceSchool` class.
- `CommunityDanceSchool.h` and `CommunityDanceSchool.cpp`: Header and implementation for the derived `CommunityDanceSchool` class.

## Building the Project

To compile the program, use a C++ compiler such as g++. Make sure you have a C++ compiler installed (e.g., MinGW on Windows).

```bash
g++ -o dance_school main.cpp DanceSchool.cpp CommunityDanceSchool.cpp
```

## Running the Program

After compilation, run the executable:

```bash
./dance_school
```

The program will create instances of dance schools, attempt to set dancer counts (some may be invalid), and display termination messages.

## Example Output

```
Invalid number of dancers (5). Allowed range is 10-25.
Invalid number of dancers (15). Allowed range is 10-25.
Dance school terminated with 0 dancers and fee 100.
Dance school terminated with 20 dancers and fee 120.
Dance school terminated with 0 dancers and fee 0.
Program end.
```

Note: The invalid counts are set but not applied, so dancersCount remains 0 for those instances.
