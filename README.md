# Linear Data Structures using C Language

A structured collection of data structure implementations and fundamental programming concepts written using **C**. This repository focuses on understanding how data structures work internally, implementing them from scratch, and exploring their underlying operations through practical programs.

The primary objective is to strengthen problem-solving skills and develop a deeper understanding of memory organization, data representation, and algorithmic thinking.

## Repository Structure

The repository is organized into topic-wise directories:

```text
lds/
│
├── array_adt/
│   └── Array Abstract Data Type implementations
│
├── arrays/
│   └── Array operations and problem-solving
│
├── linked_list/
│   └── Linked list implementations and operations
│
├── stack/
│   └── Stack implementations and applications
│
├── queue/
│   └── Queue implementations and operations
│
├── strings/
│   └── String manipulation and related problems
│
├── recursion/
│   └── Recursive algorithms and implementations
│
└── README.md
```

## Core Data Structures

### 1. Arrays

Exploring contiguous memory allocation and indexed data access.

Topics include:
- Array traversal and manipulation
- Insertion and deletion
- Searching and sorting
- Array-based problem-solving
- Array Abstract Data Type (ADT)

### 2. Linked Lists

Understanding dynamically allocated data structures and pointer-based memory management.

Topics include:
- Singly Linked Lists
- Circular Singly Linked Lists
- Node creation and traversal
- Insertion and deletion
- Dynamic memory allocation
- Pointer manipulation

### 3. Stacks

Implementation of the LIFO (Last In, First Out) data structure.

Topics include:
- Stack implementation
- Push and Pop operations
- Peek and stack traversal
- Stack overflow and underflow
- Parenthesis matching
- Stack-based problem-solving

### 4. Queues

Implementation of the FIFO (First In, First Out) data structure.

Topics include:
- Queue implementation
- Enqueue and Dequeue operations
- Front and Rear pointers
- Queue traversal
- Queue overflow and underflow

## Additional Programming Concepts

### 5. Recursion

Exploring recursive problem-solving and function call mechanisms.

Topics include:
- Recursive function design
- Base and recursive cases
- Mathematical recursion
- Taylor series using recursion

### 6. Strings

Working with character arrays and string manipulation in C.

Topics include:
- Character arrays
- String traversal and manipulation
- String operations
- String-based problem-solving

## Technologies Used

- **Programming Language:** C
- **Compiler:** GCC
- **Development Environment:** Linux
- **Version Control:** Git and GitHub

## Getting Started

### Prerequisites

Make sure you have a C compiler installed. GCC can be installed on Debian/Ubuntu-based distributions using:

```bash
sudo apt update
sudo apt install build-essential
```

### Clone the Repository

```bash
git clone https://github.com/yusufcore/lds.git
```

Navigate into the repository:

```bash
cd lds
```

### Compile and Execute

Navigate to the directory containing the desired C source file.

Compile using GCC:

```bash
gcc -std=c11 -Wall -Wextra program.c -o program
```

Execute:

```bash
./program
```

Replace `program.c` with the name of the source file you want to compile.

## Learning Objectives

This repository serves as a practical exploration of fundamental computer science concepts.

The primary learning objectives are:

- Understanding the internal working of fundamental data structures.
- Developing pointer manipulation and dynamic memory allocation skills.
- Understanding the relationship between data representation and memory.
- Implementing common operations without relying on pre-built data structure libraries.
- Improving logical reasoning and problem-solving abilities.
- Building a strong foundation for algorithms and competitive programming.

## Repository Status

This repository is continuously evolving as new implementations, operations, and problem-solving exercises are added.

Implementations are developed incrementally, with an emphasis on understanding the underlying logic rather than simply obtaining the desired output.

## Author

**Mohammad Yusuf**

- GitHub: [@yusufcore](https://github.com/yusufcore)

---

*Learning by implementing. Understanding by building.*
