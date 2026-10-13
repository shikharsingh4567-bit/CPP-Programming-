# C++ Programming: OOP Experiments

Lab experiments from my first year of B.Tech CSE, written in C++ to practice **classes, encapsulation and arrays of objects**.

## Programs

| File | What it does | Concepts |
|------|--------------|----------|
| [`exp1.cpp`](exp1.cpp) | Student result system: takes roll number, name and marks in 3 subjects, then prints total, percentage and class (First Class / Second Class / Pass / Fail) | Class with private data, member functions, `getline`, loops, if-else ladder |
| [`exp2.cpp`](exp2.cpp) | Rectangle calculator: takes length and breadth, prints area and perimeter | Class, setter method, methods calling other methods |
| [`exp3.cpp`](exp3.cpp) | Product sales billing: for each product takes ID, name, price and 12 months of sales, then prints the total quantity, the bill per product and the grand total | Array of objects, array inside a class, getter method |

## How to run

You need a C++ compiler such as `g++`.

```bash
g++ -std=c++11 -Wall -Wextra exp1.cpp -o exp1
./exp1
```

Replace `exp1` with `exp2` or `exp3` for the other programs.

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
- Constructors and operator overloading
- Inheritance and polymorphism
- DSA practice in C++
