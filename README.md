# C++ Programming: OOP Experiments

Lab experiments from my first year of B.Tech CSE, written in C++ to practice **classes, constructors, inheritance, polymorphism, templates and exception handling**.

## Programs

| File | What it does | Concepts |
|------|--------------|----------|
| [`exp1.cpp`](exp1.cpp) | Student result system: takes roll number, name and marks in 3 subjects, then prints total, percentage and class (First Class / Second Class / Pass / Fail) | Class with private data, member functions, `getline`, loops, if-else ladder |
| [`exp2.cpp`](exp2.cpp) | Rectangle calculator: takes length and breadth, prints area and perimeter | Class, setter method, methods calling other methods |
| [`exp3.cpp`](exp3.cpp) | Product sales billing: for each product takes ID, name, price and 12 months of sales, then prints the total quantity, the bill per product and the grand total | Array of objects, array inside a class, getter method |
| [`exp4.cpp`](exp4.cpp) | Staff pay calculator with a slab-based bonus | Default and parameterized constructors |
| [`exp5.cpp`](exp5.cpp) | Book class that keeps its own copy of the title and counts live objects | Copy constructor (deep copy), destructor, static member |
| [`exp6.cpp`](exp6.cpp) | Bank accounts with a bank-wide fund total, a balance comparison and an auditor | Static members, friend function, friend class |
| [`exp7.cpp`](exp7.cpp) | Person to Student, and Device to Phone to SmartPhone | Single and multilevel inheritance |
| [`exp8.cpp`](exp8.cpp) | Faculty built from contact and pay details, plus Triangle and Square from an abstract Shape | Multiple and hierarchical inheritance, pure virtual function |
| [`exp9.cpp`](exp9.cpp) | WorkingStudent from Student and Employee, plus two bases with the same function name | Hybrid inheritance, virtual base class, `::` to remove ambiguity |
| [`exp10.cpp`](exp10.cpp) | Overloaded `add()` calculator and a Length class with `+`, `-`, `==` and `<<` | Function and operator overloading |
| [`exp11.cpp`](exp11.cpp) | Email, SMS and push notifications called through base pointers | Virtual functions, runtime polymorphism, virtual destructor |
| [`exp12.cpp`](exp12.cpp) | Pointer basics, full-time and part-time workers, and a chained order builder | Pointers, `this`, abstract class, method chaining |
| [`exp13.cpp`](exp13.cpp) | `findMax`, `findMin`, `swapValues` and a comparison printer for many types | Function templates |
| [`exp14.cpp`](exp14.cpp) | Calculator for any numeric type, with a separate version for strings | Class template, template specialization |
| [`exp15.cpp`](exp15.cpp) | Bank account with custom errors, plus a safe divide | try/catch, custom exceptions, multiple catch, catch-all |

## How to run

You need a C++ compiler such as `g++`.

```bash
g++ -std=c++11 -Wall -Wextra exp1.cpp -o exp1
./exp1
```

Replace `exp1` with `exp2` to `exp15` for the other programs.

### Sample run (`exp1`)

```text
Enter Roll Number: 5
Enter Name: Shikhar
Enter marks for 3 subjects: 70 80 90

----- Student Details -----
Roll Number: 5
Name: Shikhar
Marks: 70 80 90
Total Marks: 240
Percentage: 80%
Result: First Class
```

## What's next

- Input validation (negative marks, more than 100 products)
- STL containers (`vector`, `map`)
- DSA practice in C++
