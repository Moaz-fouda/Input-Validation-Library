# 🧩 Input & Validation Library (C++)

## 📘 Overview
This project provides a simple **Input & Validation Library** written in C++.  
It helps developers validate user input safely and easily — such as checking numeric ranges, date validity, and reading values from the user with error handling.

The main class in this project is `ClsInputValidate`, which contains several static functions that simplify input validation in console-based applications.

---

## ⚙️ Features

✅ Validate if numbers are within a specific range  
✅ Validate if dates fall between two valid dates  
✅ Read integers and doubles safely (with automatic input error correction)  
✅ Check whether a date is valid or not using the `ClsDate` class  

---

## 🧠 Example Usage

```cpp
#include <iostream>
#include "ClsInputValidate.h"
using namespace std;

int main() {
    int age = ClsInputValidate::ReadIntNumberBetween("Enter your age (1-100): ", 1, 100);
    cout << "Your age: " << age << endl;

    double salary = ClsInputValidate::ReadDoubleNumberBetween("Enter your salary (1000.0 - 100000.0): ", 1000.0, 100000.0);
    cout << "Your salary: " << salary << endl;

    ClsDate date(15, 5, 2024);
    cout << "Is the date valid? " << ClsInputValidate::IsValidDate(date) << endl;

    return 0;
}

📂 Input_Validation_Library
├── ClsInputValidate.h      # Main validation class
├── ClsDate.h               # Helper date class (from previous Dates Utility project)
├── ClsString.h             # Helper string class
├── main.cpp                # Example usage and testing
└── README.md               # Project documentation

🔗 Dependencies

This project uses helper classes from previous utility projects:

ClsDate.h → For date validation functions.

ClsString.h → For basic string splitting and manipulation.

These files are included for completeness and easier reuse.

🧑‍💻 Author

Moaz Fouda
Developed as part of my learning journey with Dr. Abu Hadhoud’s C++ Full Stack Track.