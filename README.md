# 🔀 mystd Iterator Adapters

## 1. Project Overview

The **mystd Iterator Adapters** project provides custom C++ iterator adapters that mimic the behavior of the Standard Library’s insert and move iterators.  
It demonstrates **generic programming**, **iterator customization**, and **move semantics** in C++17.

Included iterators:

- `insert_iterator` – inserts elements at a specific position.  
- `back_inserter_iterator` – appends elements to the back of a container.  
- `front_inserter_iterator` – prepends elements to the front of a container.  
- `move_iterator` – adapts an existing iterator to move elements instead of copying.

---

## 2. Features

### Flexible Insertion
- Insert at any position using `insert_iterator` and `inserter`.  
- Supports **lvalue** and **rvalue** assignments.  
- Works with standard containers like `std::vector` and `std::list`.

### Front & Back Insert
- **Back Inserter**: Automatically appends elements to the back.  
- **Front Inserter**: Automatically prepends elements to the front.  
- Supports loops and multiple insertions with chained assignments.

### Move Semantics
- `move_iterator` moves elements instead of copying.  
- Works with standard iterators and custom container types.  
- Preserves container integrity while moving values.

### Operator Support
- Overloads `*`, `[]`, `++`, `--`, and assignment operators.  
- Enables standard iterator syntax for insertion and movement operations.

---

## 3. Project Structure

```text
mystd-iterators/
├── back_inserter.hpp
├── back_inserter_iterator.hpp
├── back_inserter_test.cpp
├── front_inserter.hpp
├── front_inserter_iterator.hpp
├── front_inserter_test.cpp
├── insert_iterator.hpp
├── inserter.hpp
├── inserter_test.cpp
├── move_iterator.hpp
├── move_iterator_test.cpp
└── README.md
```

### Key Components
- **insert_iterator**: Inserts elements at a specific position in a container.  
- **front_inserter_iterator**: Prepends elements to the front of a container.  
- **back_inserter_iterator**: Appends elements to the back of a container.  
- **move_iterator**: Wraps an existing iterator to move elements instead of copying.

---

## 4. Build & Run Instructions

### Build All Tests
```bash
g++ -std=c++17 back_inserter_test.cpp -o back_inserter_test
g++ -std=c++17 front_inserter_test.cpp -o front_inserter_test
g++ -std=c++17 inserter_test.cpp -o inserter_test
g++ -std=c++17 move_iterator_test.cpp -o move_iterator_test
```

### Run Tests
```bash
./back_inserter_test
./front_inserter_test
./inserter_test
./move_iterator_test
```

### Clean Compiled Files
```bash
rm back_inserter_test front_inserter_test inserter_test move_iterator_test
```