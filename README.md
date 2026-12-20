# Programming in C

My C programs from my first semester of B.Tech, sorted by the units of the *Programming in C* (TEE7300) syllabus.

Each program has its own folder, and every file starts with a comment that explains the problem, the approach and a sample run. A new program is added every day.

**Progress:** `█░░░░░░░░░░░░░░░░░░░` 1 / 86 programs uploaded (last updated 21 December 2026)

## Units

| # | Unit | Topics | Programs | Status |
|---|------|--------|----------|--------|
| 1 | [Programming Concepts](Unit-1-Programming-Concepts/) | Operators, input/output, if-else, switch, loops, star and number patterns, macros | 1 / 39 | In progress |
| 2 | Arrays and Strings | 1D and 2D arrays, matrix operations, searching, sorting, string functions | 0 / 25 | Coming soon |
| 3 | Functions | Types of functions, call by value, call by reference, recursion | 0 / 12 | Coming soon |
| 4 | Structures and Unions | Defining structures and unions, storing records, sizeof and memory layout | 0 / 4 | Coming soon |
| 5 | Pointers | Declaring pointers, dereferencing, addresses, pointers with functions | 0 / 6 | Coming soon |

## Programs

### Unit 1: Programming Concepts

- [Check whether a character is an alphabet, a digit or a special character](Unit-1-Programming-Concepts/alphabet-digit-or-special-character/)

## Repository layout

```
Programming-in-C/
├── Unit-1-Programming-Concepts/
├── Unit-2-Arrays-and-Strings/
├── Unit-3-Functions/
├── Unit-4-Structures-and-Unions/
├── Unit-5-Pointers/
│   └── <program-name>/
│       └── <program>.c   # Commented code with a sample run
└── README.md             # This file (updated with every upload)
```

## How to run a program

```
gcc program.c -o program -lm
./program
```

On Windows, run `program.exe` instead of `./program`.

## Tools used
- C (C99 and later)
- GCC (MinGW-w64 on Windows)
- Git and GitHub

## What I learned
- Writing clean control flow with branches, loops and switch
- Working with 1D/2D arrays, matrices and strings
- Breaking code into functions, passing by value and by reference, and recursion
- Grouping data with structures and unions, and how they use memory
- Using pointers to read and change data through addresses

## Author
Akash Kumar Maurya
