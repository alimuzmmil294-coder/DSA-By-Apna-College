# DSA Practice Repository

Beginner-friendly C++ programs for practicing programming fundamentals, problem solving, and introductory data structures and algorithms.

## Repository Structure

```text
DSA/
├── README.md
├── Variable, Data types and Operators/demo.cpp
├── conditions-and-loops/main.cpp
├── functions/main.cpp
├── arrays/main.cpp
├── patterns/main.cpp
├── patterns/practice.cpp
├── kadaneAlghorithm/main.cpp
├── kadaneAlghorithm/practice.cpp
├── majorityElement/main.cpp
├── majorityElement/practive.cpp
├── buySell/main.cpp
└── timeSpace/main.cpp
```

Compiled `.exe` files may also be present; the `.cpp` files are the learning sources.

## Topics Covered

- **Variables and operators:** Basic output, variables, and a C++14 introductory program.
- **Conditions and loops:** Character checks, ternary expressions, `while`, `do-while`, and `for` loops, odd/even sums, prime checks, divisibility, and factorials.
- **Functions:** Addition, comparisons, factorials, combinations (`nCr`), digit sums, prime checks, and prime generation. Fibonacci practice is also included.
- **Arrays and searching:** Scope, traversal, linear search, minimum/maximum values and indices, repeated values, and notes for expression evaluation and balanced brackets.
- **Patterns:** Alphabet, number, star, pyramid, multiplication-table, and diamond-like nested-loop patterns.
- **Maximum subarray sum:** Brute-force and linear-scan practice, including start and end indices.
- **Pair sum and majority elements:** Two-pointer pair sum, sorting-based majority detection, and Boyer-Moore voting.
- **Buy and sell:** Normal and binary exponentiation plus maximum one-transaction stock profit.
- **Time and space basics:** Constant and linear work, searching, bubble sort, recursive factorial/Fibonacci, and majority candidates.

## How to Compile and Run

From the repository root, compile a source file with `g++`.

### Windows PowerShell

```powershell
g++ ".\conditions-and-loops\main.cpp" -o ".\conditions-and-loops\main.exe"
& ".\conditions-and-loops\main.exe"
```

### Linux and macOS

```bash
g++ "conditions-and-loops/main.cpp" -o "conditions-and-loops/main"
./conditions-and-loops/main
```

Quote paths containing spaces, such as `Variable, Data types and Operators/demo.cpp`.

## Suggested Learning Order

1. Variables, data types, and operators
2. Conditions and loops
3. Functions
4. Arrays and linear search
5. Nested-loop patterns
6. Pair sum and majority-element techniques
7. Maximum subarray-sum algorithms
8. Exponentiation, stock profit, recursion, sorting, and complexity analysis

## Notes

- Some exercises are intentionally incomplete or commented out for practice.
- Programs use console input and output through `cin` and `cout`.
- Majority candidates should be frequency-verified when a valid majority is not guaranteed.
- The project can be extended with strings, recursion, sorting, stacks, queues, and linked lists.

## Author

Created as part of a C++ and DSA learning journey.
