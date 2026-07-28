# C++ Primer

A reference guide to all chapters in *C++ Primer, 5th Edition* by Stanley B. Lippman, Josée Lajoie, and Barbara E. Moo.

---

## Table of Contents

### Part I — The Basics

| Chapter | Title |
|---------|-------|
| 1 | [Getting Started](#chapter-1-getting-started) |
| 2 | [Variables and Basic Types](#chapter-2-variables-and-basic-types) |
| 3 | [Strings, Vectors, and Arrays](#chapter-3-strings-vectors-and-arrays) |
| 4 | [Expressions](#chapter-4-expressions) |
| 5 | [Statements](#chapter-5-statements) |
| 6 | [Functions](#chapter-6-functions) |
| 7 | [Classes](#chapter-7-classes) |

### Part II — The C++ Library

| Chapter | Title |
|---------|-------|
| 8 | [The IO Library](#chapter-8-the-io-library) |
| 9 | [Sequential Containers](#chapter-9-sequential-containers) |
| 10 | [Generic Algorithms](#chapter-10-generic-algorithms) |
| 11 | [Associative Containers](#chapter-11-associative-containers) |
| 12 | [Dynamic Memory](#chapter-12-dynamic-memory) |

### Part III — Tools for Class Authors

| Chapter | Title |
|---------|-------|
| 13 | [Copy Control](#chapter-13-copy-control) |
| 14 | [Overloaded Operations and Conversions](#chapter-14-overloaded-operations-and-conversions) |
| 15 | [Object-Oriented Programming](#chapter-15-object-oriented-programming) |
| 16 | [Templates and Generic Programming](#chapter-16-templates-and-generic-programming) |

### Part IV — Advanced Topics

| Chapter | Title |
|---------|-------|
| 17 | [Specialized Library Facilities](#chapter-17-specialized-library-facilities) |
| 18 | [Tools for Large Programs](#chapter-18-tools-for-large-programs) |
| 19 | [Specialized Tools and Techniques](#chapter-19-specialized-tools-and-techniques) |

---

## Chapter Summaries

### Chapter 1: Getting Started
Introduction to C++ basics: writing and compiling a simple program, the structure of a C++ program, input/output with `cin` and `cout`, comments, control flow (`while`, `for`, `if`), and an introduction to classes.

### Chapter 2: Variables and Basic Types
Primitive built-in types, variables, compound types (references and pointers), `const` qualifiers, type aliases (`typedef`, `using`), the `auto` and `decltype` specifiers, and defining your own data structures with `struct`.

### Chapter 3: Strings, Vectors, and Arrays
The `std::string` and `std::vector` library types, iterators and iterator arithmetic, built-in arrays, multidimensional arrays, and pointers and arrays.

### Chapter 4: Expressions
Operator fundamentals, precedence and associativity, the arithmetic/logical/relational/assignment/increment-decrement/bitwise operators, the conditional (`?:`) operator, the `sizeof` operator, type conversions (implicit and explicit casts), and operator precedence table.

### Chapter 5: Statements
Expression statements, block statements, conditional statements (`if`, `switch`), iteration statements (`while`, `do while`, `for`, range `for`), jump statements (`break`, `continue`, `goto`, `return`), and exception handling (`try`, `throw`, `catch`).

### Chapter 6: Functions
Function declarations and definitions, local scope, argument passing (by value, by reference, by pointer), array parameters, return types and the `return` statement, overloaded functions, default arguments, inline and `constexpr` functions, pointers to functions.

### Chapter 7: Classes
Defining a class, `this` pointer, constructors (default, delegating, `= default`), access specifiers (`public`, `private`), friends, class scope, mutable data members, class declarations, and class vs. `struct`.

### Chapter 8: The IO Library
The IO class hierarchy (`iostream`, `fstream`, `sstream`), condition states, managing the output buffer, file input/output (`ifstream`, `ofstream`, `fstream`), string streams (`istringstream`, `ostringstream`).

### Chapter 9: Sequential Containers
Overview of sequential containers (`vector`, `deque`, `list`, `forward_list`, `array`, `string`), container operations, iterators, size and capacity, adding/removing elements, and container adaptors (`stack`, `queue`, `priority_queue`).

### Chapter 10: Generic Algorithms
The algorithm library, `find`, `count`, `accumulate`, `fill`, `copy`, `replace`, `sort`, `unique`, lambda expressions, `bind`, iterator categories, and stream iterators.

### Chapter 11: Associative Containers
`map`, `set`, `multimap`, `multiset`, unordered variants, pair type, associative container operations, adding and removing elements, subscripting a `map`, accessing elements, and word-transformation example.

### Chapter 12: Dynamic Memory
Dynamic memory with `new` and `delete`, shared ownership with `shared_ptr`, direct memory management, `unique_ptr`, `weak_ptr`, dynamic arrays, the allocator class, and using library algorithms with dynamic arrays.

### Chapter 13: Copy Control
Copy constructor, copy-assignment operator, destructor, the rule of three/five, copy control and resource management, swap, copy control in action, moving objects (`move` constructor and `move`-assignment operator), rvalue references, `std::move`, and move iterators.

### Chapter 14: Overloaded Operations and Conversions
Basic concepts of operator overloading, input/output operators, arithmetic and relational operators, assignment operators, subscript operator, increment and decrement operators, member access operators, function-call operator, functors, lambdas revisited, `std::function`, and conversion operators.

### Chapter 15: Object-Oriented Programming
OOP overview, defining base and derived classes, virtual functions, dynamic binding, access control and inheritance, class scope under inheritance, constructors and copy control in derived classes, containers and inheritance, and abstract base classes.

### Chapter 16: Templates and Generic Programming
Function templates, class templates, template parameters, member templates, controlling instantiation, template argument deduction, overloading and templates, variadic templates, template specializations.

### Chapter 17: Specialized Library Facilities
Tuples (`std::tuple`), bitsets (`std::bitset`), regular expressions (`<regex>`), random number generation (`<random>`), and the IO library revisited (format state, unformatted IO, random access).

### Chapter 18: Tools for Large Programs
Exception handling in depth (exception specifications, `noexcept`), namespaces, multiple and virtual inheritance.

### Chapter 19: Specialized Tools and Techniques
Controlling memory allocation (operator `new`/`delete`), run-time type identification (RTTI: `dynamic_cast`, `typeid`, `type_info`), pointer to class member, unions, and local classes.

---

## Getting Started

Clone this repository and explore individual chapter examples:

```bash
git clone https://github.com/casedecker1101/cpprimer.git
cd cpprimer
```

## Resources

- [C++ Reference](https://en.cppreference.com/)
- [ISO C++ Standards Committee](https://isocpp.org/)
