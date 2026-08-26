# C++ Primer — 5th Edition

Solutions and exercises for *C++ Primer, 5th Edition* by Stanley B. Lippman, Josée Lajoie, and Barbara E. Moo.

---

## Environment Setup

### GitHub Codespaces (Recommended — Zero Config)

1. Click the green **Code** button on this repo → **Codespaces** → **Create codespace on main**
2. The container comes with `g++` and `clang++` pre-installed
3. Open a terminal and compile any exercise:
   ```bash
   g++ -std=c++11 -Wall -o out ch01/ex1_1.cpp && ./out
   ```

---

### Linux / WSL (Windows Subsystem for Linux)

#### Install a compiler

**Ubuntu / Debian / WSL:**
```bash
sudo apt update
sudo apt install -y build-essential g++ clang
```

**Fedora / RHEL:**
```bash
sudo dnf groupinstall "Development Tools"
sudo dnf install clang
```

#### Verify
```bash
g++ --version
clang++ --version
```

#### Compile and run an exercise
```bash
g++ -std=c++11 -Wall -o out ch01/ex1_1.cpp
./out
```

---

### Windows (Native — no WSL)

#### Option A — MSYS2 / MinGW-w64
1. Download and install [MSYS2](https://www.msys2.org/)
2. Open the **MSYS2 MinGW 64-bit** shell and run:
   ```bash
   pacman -Syu
   pacman -S mingw-w64-x86_64-gcc
   ```
3. Compile:
   ```bash
   g++ -std=c++11 -Wall -o out.exe ch01/ex1_1.cpp
   ./out.exe
   ```

#### Option B — Visual Studio (MSVC)
1. Install [Visual Studio Community](https://visualstudio.microsoft.com/vs/community/) with the **Desktop development with C++** workload
2. Open a **Developer Command Prompt** and compile:
   ```cmd
   cl /EHsc /std:c++14 ch01\ex1_1.cpp /Fe:out.exe
   out.exe
   ```

#### Option C — VS Code + WSL
Install the [WSL extension](https://marketplace.visualstudio.com/items?itemName=ms-vscode-remote.remote-wsl) and the [C/C++ extension](https://marketplace.visualstudio.com/items?itemName=ms-vscode.cpptools), then open this repo folder inside WSL from VS Code.

---

## Repository Structure

```
cpprimer/
├── ch01/   # Chapter 1 exercises
├── ch02/   # Chapter 2 exercises
├── ...
└── ch19/   # Chapter 19 exercises
```

Each folder contains one `.cpp` file per exercise, named `exN_M.cpp` (chapter N, exercise M).

---

## Table of Contents

| # | Part | Chapter |
|---|------|---------|
| 1 | I — The Basics | [Getting Started](#chapter-1-getting-started) |
| 2 | I | [Variables and Basic Types](#chapter-2-variables-and-basic-types) |
| 3 | I | [Strings, Vectors, and Arrays](#chapter-3-strings-vectors-and-arrays) |
| 4 | I | [Expressions](#chapter-4-expressions) |
| 5 | I | [Statements](#chapter-5-statements) |
| 6 | I | [Functions](#chapter-6-functions) |
| 7 | I | [Classes](#chapter-7-classes) |
| 8 | II — The C++ Library | [The IO Library](#chapter-8-the-io-library) |
| 9 | II | [Sequential Containers](#chapter-9-sequential-containers) |
| 10 | II | [Generic Algorithms](#chapter-10-generic-algorithms) |
| 11 | II | [Associative Containers](#chapter-11-associative-containers) |
| 12 | II | [Dynamic Memory](#chapter-12-dynamic-memory) |
| 13 | III — Tools for Class Authors | [Copy Control](#chapter-13-copy-control) |
| 14 | III | [Overloaded Operations and Conversions](#chapter-14-overloaded-operations-and-conversions) |
| 15 | III | [Object-Oriented Programming](#chapter-15-object-oriented-programming) |
| 16 | III | [Templates and Generic Programming](#chapter-16-templates-and-generic-programming) |
| 17 | IV — Advanced Topics | [Specialized Library Facilities](#chapter-17-specialized-library-facilities) |
| 18 | IV | [Tools for Large Programs](#chapter-18-tools-for-large-programs) |
| 19 | IV | [Specialized Tools and Techniques](#chapter-19-specialized-tools-and-techniques) |

---

## Chapter 1: Getting Started

**Topics:** Writing a simple program, `main`, `cin`/`cout`, `#include`, comments, `while`, `for`, `if`, classes intro.

**Exercises:**

| Exercise | Description |
|----------|-------------|
| 1.1 | Compile and run `main()` that returns 0; check the return value |
| 1.2 | Change the return value to `-1` and observe OS behavior |
| 1.3 | Print `Hello, World` to `cout` |
| 1.4 | Modify the sum program to print the product of two numbers |
| 1.5 | Rewrite the sum program using separate output statements per value |
| 1.6 | Explain whether a multi-semicolon `if` is legal |
| 1.7 | Compile a program with incorrectly nested comments |
| 1.8 | Predict legality of four `cout` statements using `/*` and `//` |
| 1.9 | Use a `while` loop to sum integers 50–100 |
| 1.10 | Use a `while` loop to print integers from 10 down to 0 |
| 1.11 | Prompt user for two integers and print every integer in their range |
| 1.12 | Determine what the `for` loop summing `-100` to `100` produces |
| 1.13 | Redo exercises 1.9–1.11 using `for` loops |
| 1.14 | Compare pros/cons of `for` vs `while` |
| 1.15 | Write programs with common compile errors and observe messages |
| 1.16 | Read a set of integers from `cin` and print their sum |
| 1.17 | What happens when all input values are equal? When no duplicates? |
| 1.18 | Run the duplicate-counting program with all equal vs. all different input |
| 1.19 | Revise ex 1.11 to handle reversed input (larger first) |
| 1.20 | Use `Sales_item` to read and print book transaction records |
| 1.21 | Read two `Sales_item` objects with the same ISBN and print their sum |
| 1.22 | Read multiple `Sales_item` objects with the same ISBN; print the sum |
| 1.23 | Count how many transactions there are for each ISBN |
| 1.24 | Test ex 1.23 with multiple ISBNs |
| 1.25 | Compile and run the bookstore program from the chapter |

---

## Chapter 2: Variables and Basic Types

**Topics:** Primitive types, literals, variables, `const`, references, pointers, `auto`, `decltype`, `struct`.

**Exercises:**

| Exercise | Description |
|----------|-------------|
| 2.1 | Differences between `int`/`long`/`long long` and `unsigned` vs signed |
| 2.2 | Choose types for rate, principal, and payment variables |
| 2.3 | Predict output of unsigned arithmetic overflow expressions |
| 2.4 | Write and check predictions from ex 2.3 |
| 2.5 | Identify the type of various literals (`'a'`, `"a"`, `42`, etc.) |
| 2.6 | Difference between `int month = 9;` and `int month = 09;` |
| 2.7 | Identify the values and types of string literals with escape sequences |
| 2.8 | Write program printing `2M` newline then tab using escape sequences |
| 2.9 | Explain errors in various variable initialization statements |
| 2.10 | What are the initial values of global and local variables? |
| 2.11 | Is each declaration also a definition? |
| 2.12 | Which variable names are invalid? |
| 2.13 | Value of `j` given nested block definitions of `i` and `j` |
| 2.14 | Is the program legal? What does it print? |
| 2.15 | Which reference definitions are valid? |
| 2.16 | Which assignments are valid for given references? |
| 2.17 | What does the program print (reference assignment output)? |
| 2.18 | Write code to change a pointer's value and the value it points to |
| 2.19 | Explain key differences between pointers and references |
| 2.20 | What does `*p1 = *p1 ** p1;` do given `int i=42; int *p1=&i;`? |
| 2.21 | Explain validity of pointer initializations |
| 2.22 | Explain what `if(p)` and `if(*p)` test |
| 2.23 | Can you determine if a pointer points to a valid object? |
| 2.24 | Why is `void *pv = &d;` legal but `int *pi = &d;` is not? |
| 2.25 | Determine types and values of pointer/int declaration sets |
| 2.26 | Which `const` declarations are legal? |
| 2.27 | Which reference-to-const initializations are valid? |
| 2.28 | Explain validity of pointer-to-const declarations |
| 2.29 | Which assignments are valid for `const` pointers? |
| 2.30 | Identify top-level vs low-level `const` for given declarations |
| 2.31 | Which assignments are valid given top/low-level const objects? |
| 2.32 | Is `int null = 0; int *p = null;` legal? How to fix? |
| 2.33 | What happens to `a`, `b`, `c`, `d`, `e`, `f` after `auto` assignments? |
| 2.34 | Write and verify ex 2.33 |
| 2.35 | Determine types deduced in a set of `auto` declarations |
| 2.36 | Determine types and values using `decltype` |
| 2.37 | What is the type of `decltype(a=b) d;` where a and b are `int`? |
| 2.38 | Differences between deduction by `auto` vs `decltype` |
| 2.39 | Compile a class definition without a semicolon; observe the error |
| 2.40 | Write your own `Sales_data` struct definition |
| 2.41 | Rewrite ex 1.20–1.23 using your `Sales_data` struct |
| 2.42 | Repeat ex 2.41 placing `Sales_data` in a header |

---

## Chapter 3: Strings, Vectors, and Arrays

**Topics:** `std::string`, `std::vector`, iterators, built-in arrays, `begin`/`end`, multidimensional arrays.

**Exercises:**

| Exercise | Description |
|----------|-------------|
| 3.1 | Rewrite ex 1.9 and 2.41 using appropriate `using` declarations |
| 3.2 | Read a line at a time then a word at a time from `cin` |
| 3.3 | Explain whitespace-handling differences between `cin >>` and `getline` |
| 3.4 | Compare two strings; print the larger (then print the longer) |
| 3.5 | Concatenate strings from `cin`; second version with spaces |
| 3.6 | Use range `for` to change all characters in a string to `X` |
| 3.7 | What happens if loop variable in ex 3.6 is `char` not `char&`? |
| 3.8 | Rewrite ex 3.6 with `while` and traditional `for`; which is best? |
| 3.9 | Is `s[0]` valid on an empty string? |
| 3.10 | Read a string with punctuation; print without punctuation |
| 3.11 | Is `for (const auto &c : s)` legal if `s` is `const string`? |
| 3.12 | Which vector definitions are legal or cause compile errors? |
| 3.13 | How many elements in each vector; what are the values? |
| 3.14 | Read integers from `cin` into a `vector` |
| 3.15 | Repeat ex 3.14 reading strings |
| 3.16 | Print size and contents of each vector from ex 3.13 |
| 3.17 | Read words from `cin` into a vector; uppercase each; print 8 per line |
| 3.18 | Is this valid: `vector<int> ivec; ivec[0] = 42;`? |
| 3.19 | Three ways to define a vector of 10 42s; which is best? |
| 3.20 | Read integers; print sum of adjacent pairs, then first+last pairs |
| 3.21 | Redo ex 3.16 using iterators |
| 3.22 | Modify first paragraph to uppercase using iterators |
| 3.23 | Write a program to double values in a vector of 10 ints using iterators |
| 3.24 | Redo ex 3.20 using iterators |
| 3.25 | Rewrite grade-clustering code using iterator arithmetic |
| 3.26 | Why use `mid = beg + (end-beg)/2` instead of `(beg+end)/2`? |
| 3.27 | Which array dimension definitions are illegal? |
| 3.28 | Values of arrays defined inside/outside functions |
| 3.29 | Drawbacks of built-in arrays vs `vector` |
| 3.30 | Identify indexing errors in a loop over an array |
| 3.31 | Define an int array of size 10; init to 0–9 |
| 3.32 | Copy the array from ex 3.31; redo with vectors |
| 3.33 | What would happen if scores weren't value-initialized? |
| 3.34 | Are both pointer arithmetic expressions always valid? |
| 3.35 | Use a pointer to set array elements to zero |
| 3.36 | Compare two arrays; compare two vectors |
| 3.37 | What does the program print (char array pointer iteration)? |
| 3.38 | Why is adding two pointers undefined? |
| 3.39 | Compare a `string` and a C-string; compare two C-strings |
| 3.40 | Concatenate two C-string literals; store in char array |
| 3.41 | Initialize a vector from an int array using pointers |
| 3.42 | Copy a vector of ints to a built-in int array |
| 3.43 | Print elements of `ia[3][4]` using three loop styles |
| 3.44 | Redo ex 3.43 using a type alias for the row type |
| 3.45 | Redo ex 3.43 using `auto` |

---

## Chapter 4: Expressions

**Topics:** Lvalues/rvalues, operators, precedence, type conversions, casts.

**Exercises:**

| Exercise | Description |
|----------|-------------|
| 4.1 | Value returned by `5 + 10 * 20 / 2` |
| 4.2 | Parenthesize `* vec.begin()` and `* vec.begin() + 1` |
| 4.3 | Opinion: is the order-of-evaluation ambiguity in `f() + g()` a flaw? |
| 4.4 | Parenthesize `12 / 3 * 4 + 5 * 15 + 24 % 4 / 2`; check with program |
| 4.5 | Compute results of integer division/modulus expressions |
| 4.6 | Write an expression to test if an `int` is even or odd |
| 4.7 | Overflow examples for `short`, `int`, and unsigned |
| 4.8 | Explain order of evaluation of `||`, `&&`, and `==` operands |
| 4.9 | Explain the condition `if (cp && *cp)` |
| 4.10 | Write a condition for `while` to read `int`s until input equals 42 |
| 4.11 | Write a condition testing `a > b > c > d` |
| 4.12 | Explain `if (i != j < k)` |
| 4.13 | Effect of assignments `int i; double d; d = i = 3.5;` and reversed |
| 4.14 | Explain what happens: `if (42 = i)` and `if (i = 42)` |
| 4.15 | Why is `double dval; int ival; int *pi; dval=ival=pi=0;` an error? |
| 4.16 | Spot and fix bugs: `if (p = getPtr() != 0)`, `if (i = 1024)` |
| 4.17 | Differences between prefix and postfix increment |
| 4.18 | What if the `find` vector loop used prefix `++`? |
| 4.19 | Are these valid? `ptr != 0 && *ptr++`, `ival++ && ival`, `vec[ival++] <= vec[ival]` |
| 4.20 | Are the iterator expressions valid given `vector<string>::iterator iter`? |
| 4.21 | Write a program to double odd-value elements in a `vector<int>` |
| 4.22 | Extend grade example with a conditional for pass/fail/low-fail |
| 4.23 | Why is `string s = "word"; s + s[s.size()-1] == 's' ? "es" : "s";` an error? |
| 4.24 | Why does the grade example rely on right associativity of `?:`? |
| 4.25 | Value of `~'q' << 6` on a 32-bit `int` system |
| 4.26 | What happens if `unsigned long` quiz1 is used on a system where it's 32-bit? |
| 4.27 | Value of `0X0 ... 0` (bitwise operations on quiz1 examples) |
| 4.28 | Print the size of each built-in type |
| 4.29 | Predict and verify `sizeof(x) / sizeof(*x)` for a pointer and array |
| 4.30 | Parenthesize `sizeof x + y`, `sizeof p->mem[i]`, `sizeof a < b` |
| 4.31 | Rewrite grade-vector loop using postfix; explain why prefix is preferred |
| 4.32 | Explain the `for` loop iterating pointer and index over an array |
| 4.33 | Explain `someValue ? ++x, ++y : --x, --y` using comma operator rules |
| 4.34 | Conversions for `fval + ival`, `dval + ival`, `dval + fval` |
| 4.35 | Identify implicit conversions in given expressions |
| 4.36 | Rewrite `i *= d;` to avoid undefined behavior using a cast |
| 4.37 | Rewrite named casts replacing old-style casts |
| 4.38 | Explain `double slope = static_cast<double>(j/i);` |

---

## Chapter 5: Statements

**Topics:** `if`, `switch`, `while`, `do while`, `for`, range `for`, `break`, `continue`, `goto`, exceptions.

**Exercises:**

| Exercise | Description |
|----------|-------------|
| 5.1 | What is a null statement? When is one used? |
| 5.2 | What is a block? When is one used? |
| 5.3 | Use the comma operator to rewrite the `while` from §1.4.1 as a `for` |
| 5.4 | Explain each of the two iterator-based `while` loop examples |
| 5.5 | Write your own grade-to-letter-grade program using `if/else` |
| 5.6 | Rewrite ex 5.5 using the conditional operator |
| 5.7 | Fix the errors in each code snippet |
| 5.8 | What is a "dangling else"? How does C++ resolve it? |
| 5.9 | Write a `if/else if` chain to count vowels in `cin` input |
| 5.10 | Modify ex 5.9 to count both uppercase and lowercase vowels |
| 5.11 | Modify ex 5.10 to also count whitespace, tabs, and newlines |
| 5.12 | Modify ex 5.11 to count the digraphs `ff`, `fl`, `fi` |
| 5.13 | Fix bugs in each `switch` code snippet |
| 5.14 | Read strings; find the longest consecutive repeated word |
| 5.15 | Explain errors in each `for` header; correct them |
| 5.16 | Write a `while` loop equivalent to the for-loop grade example |
| 5.17 | Given two `vector<int>`s, check if one is a prefix of the other |
| 5.18 | Fix errors in each `do while` example |
| 5.19 | `do while` loop to read two strings; print the shorter one |
| 5.20 | Read words from `cin`; print the first word that repeats; else "no" |
| 5.21 | Modify ex 5.20 to look only for duplicated uppercase words |
| 5.22 | Rewrite the goto-based `begin` loop as a loop construct |
| 5.23 | Write a program to read two integers and divide; detect ÷0 |
| 5.24 | Revise ex 5.23 to throw if the divisor is zero |
| 5.25 | Revise ex 5.24 to use a `try/catch` block |

---

## Chapter 6: Functions

**Topics:** Parameters, return values, overloading, default arguments, inline, `constexpr`, function pointers.

**Exercises:**

| Exercise | Description |
|----------|-------------|
| 6.1 | Difference between a parameter and an argument |
| 6.2 | Which function declarations have errors? |
| 6.3 | Write and test `fact(n)` returning `n!` |
| 6.4 | Rewrite factorial to interact with the user; call from `main` |
| 6.5 | Write a function to return the absolute value of its argument |
| 6.6 | Differences: parameter, local variable, local `static` variable |
| 6.7 | Write a function that returns 0 the first time and increments each call |
| 6.8 | Write a header `Chapter6.h` declaring the functions in ex 6.3 and 6.4 |
| 6.9 | Write `fact.cc` and `factMain.cc`; compile and link them |
| 6.10 | Swap two `int` values using pointers |
| 6.11 | Write and test a function `reset` that takes a reference and sets it to 0 |
| 6.12 | Rewrite ex 6.10 using references; which is easier? |
| 6.13 | Differences between `f(T)` and `f(T&)` |
| 6.14 | Give examples where a reference parameter must/should-not be a reference |
| 6.15 | Explain types and roles of `s`, `occurs`, and `c` in `find_char` |
| 6.16 | Why is `bool is_empty(string& s)` bad practice? |
| 6.17 | Write functions to check if a string is uppercase and to uppercase it |
| 6.18 | Write declarations for functions given their descriptions |
| 6.19 | Which calls are legal given declarations from ex 6.18? |
| 6.20 | When should reference parameters be `const`? |
| 6.21 | Write and test a function taking an `int` and a pointer to `int` and returning the larger |
| 6.22 | Write a function to swap two `int` pointers |
| 6.23 | Write and test `print` functions for the different array parameter styles |
| 6.24 | Explain why `void print(const int ia[10])` is not limited to 10 elements |
| 6.25 | Write `main` taking two command-line arguments and concatenating them |
| 6.26 | Write `main` printing all command-line arguments |
| 6.27 | Write a function taking an `initializer_list<int>` and returning their sum |
| 6.28 | Type of `elem` in a range `for` over `initializer_list<string>` |
| 6.29 | Should `initializer_list` parameters use `const` references? |
| 6.30 | Compile ex 6.27's `str_subrange` and observe errors |
| 6.31 | When is it valid to return a reference? A reference to `const`? |
| 6.32 | Is `get` legal? If so, what does it do? |
| 6.33 | Write a recursive function to print the contents of a `vector` |
| 6.34 | What would happen if the factorial stopping condition were `val != 0`? |
| 6.35 | Why is `fact(val--)` a bad idea in the recursive call? |
| 6.36 | Write a declaration for a function returning a reference to an array of 10 strings |
| 6.37 | Write three alternate declarations using typedef, trailing return, and `decltype` |
| 6.38 | Revise `arrPtr` to return a reference to the array |
| 6.39 | Explain the effect of the `const` in each overloaded declaration set |
| 6.40 | Which of the two calls has an error? |
| 6.41 | Which calls are illegal? Which are legal but not intended? |
| 6.42 | Give `month` in `make_plural` a default argument of "s" |
| 6.43 | Which declaration should go in a header: inline definition or prototype? |
| 6.44 | Rewrite `isShorter` as inline |
| 6.45 | Should the functions in ex 6.37 be inline or `constexpr`? |
| 6.46 | Could `isShorter` be `constexpr`? |
| 6.47 | Add debugging print to `find_char`; compile with/without `NDEBUG` |
| 6.48 | Explain the loop `while (cin >> s && s != sought) {}` in assert |
| 6.49 | What is a candidate function? A viable function? |
| 6.50 | Best match for each call given declarations from §6.6 |
| 6.51 | Write all four overloads of `f` and test to verify ex 6.50 |
| 6.52 | Rank the conversions in two overload calls |
| 6.53 | Explain effects of these overloaded declarations; which are illegal? |
| 6.54 | Write declarations for functions matching `int(int,int)`; store in vector |
| 6.55 | Write four functions (add/subtract/multiply/divide) and store in that vector |
| 6.56 | Call each element of the vector from ex 6.55 and print the results |

---

## Chapter 7: Classes

**Topics:** Member functions, constructors, access control, `friend`, `static` members.

**Exercises:**

| Exercise | Description |
|----------|-------------|
| 7.1 | Write a `Sales_data` version of the transaction-sum program from §1.6 |
| 7.2 | Add `combine` and `isbn` member functions to your `Sales_data` |
| 7.3 | Revise the bookstore program from §7.1.1 to use the new members |
| 7.4 | Write a `Person` class with name and address data members |
| 7.5 | Add `getName` and `getAddress` `const` member functions to `Person` |
| 7.6 | Define your own `add`, `read`, and `print` functions |
| 7.7 | Rewrite the transaction program from ex 7.3 using these functions |
| 7.8 | Why does `read` take a plain reference and `print` take `const`? |
| 7.9 | Add `read` and `print` for `Person` |
| 7.10 | Is `if (read(read(cin, d1), d2))` a good condition? |
| 7.11 | Add constructors to `Sales_data`; write a program that uses each |
| 7.12 | Move the `Sales_data` constructor taking `istream` into the class body |
| 7.13 | Rewrite the bookstore program using the `istream` constructor |
| 7.14 | Write a constructor that explicitly initializes members to zero/"" |
| 7.15 | Add appropriate constructors to `Person` |
| 7.16 | Constraints on where/how often access specifiers may appear in a class |
| 7.17 | Differences between using `class` vs `struct` |
| 7.18 | What is encapsulation? Why is it useful? |
| 7.19 | Which `Person` members should be `public`/`private`? |
| 7.20 | When are `friend`s useful? Pros/cons |
| 7.21 | Update `Sales_data` to hide implementation using access control + `friend` |
| 7.22 | Update `Person` to hide its implementation |
| 7.23 | Write your own `Screen` class |
| 7.24 | Add three constructors to `Screen`: default, size, size+character |
| 7.25 | Can `Screen` safely rely on default copy and assignment? |
| 7.26 | Define `Sales_data::avg_price` as an inline function |
| 7.27 | Add `move`, `set`, and `display` to `Screen`; write a program exercising them |
| 7.28 | What would happen if `move` and `set` returned `Screen` instead of `Screen&`? |
| 7.29 | Revise `Screen` to return `Screen` and predict output |
| 7.30 | Is it always necessary to use `this->`? Pros/cons |
| 7.31 | Define a pair of classes `X` and `Y` each holding a pointer to the other |
| 7.32 | Define `Screen` and `Window_mgr` where `Window_mgr::clear` is a `friend` |
| 7.33 | What does `Screen::size` return if defined without `Screen::` scope? Fix it |
| 7.34 | What happens if the `dummy_fcn` type alias is placed after its use? |
| 7.35 | Explain which `Type` and `initVal` are used in each line of the example |
| 7.36 | Fix the constructor in which a member initializer may refer to an uninitialized member |
| 7.37 | Determine which constructor initializes each variable in the declarations |
| 7.38 | Allow `cin` as a default argument to the `Sales_data(istream&)` constructor |
| 7.39 | Is it legal to have both constructors from ex 7.38 and the one taking a string? |
| 7.40 | Choose one of: `Book`, `Date`, or `Employee` and define appropriate constructors |
| 7.41 | Rewrite `Sales_data` constructors using delegation |
| 7.42 | If any of your ex 7.40 constructors could use delegation, rewrite them |
| 7.43 | Define `NoDefault` and a class using it as a member |
| 7.44 | Is `vector<NoDefault> vec(10);` legal? |
| 7.45 | Is `vector<NoDefault> vec(10, init);` legal with a `NoDefault` object? |
| 7.46 | Which statements about implicit constructors are false? |
| 7.47 | Should the `Sales_data` constructor from string be explicit? Pros/cons |
| 7.48 | What happens when the two `Sales_data` copy-init examples are compiled? |
| 7.49 | Which `combine` declarations will compile if `isbn` is `explicit`? |
| 7.50 | Should any `Person` constructors be `explicit`? |
| 7.51 | Why does `vector` define its single-argument constructor as `explicit` but `string` doesn't? |
| 7.52 | Explain each member of `Sales_data` from the aggregate-class definition |
| 7.53 | Define your own `Debug` class |
| 7.54 | Should `Debug`'s members be `constexpr`? |
| 7.55 | Is `Sales_data` a literal class? |
| 7.56 | What is a `static` member? Advantages over ordinary members? |
| 7.57 | Write your own `Account` class |
| 7.58 | Which `static` member declarations/definitions are incorrect? |

---

## Chapter 8: The IO Library

**Topics:** `iostream`, `fstream`, `sstream`, stream states, buffering.

**Exercises:**

| Exercise | Description |
|----------|-------------|
| 8.1 | Write a function taking and returning an `istream&`; read until EOF; reset stream |
| 8.2 | Test the function from ex 8.1 by calling it with `cin` |
| 8.3 | What causes a loop reading an `istream` to terminate? |
| 8.4 | Write a function to open a file and read its lines into a `vector<string>` |
| 8.5 | Rewrite ex 8.4 to read word by word |
| 8.6 | Rewrite the bookstore program to read its transactions from a file |
| 8.7 | Rewrite the bookstore program to write its output to a file |
| 8.8 | Rewrite the bookstore program to append to the file |
| 8.9 | Write a function using the `istringstream` approach to process text |
| 8.10 | Read lines from a file into a `vector<string>`; use `istringstream` to find words |
| 8.11 | Move the `istringstream` object from the phone-number example outside the loop |
| 8.12 | Why doesn't `PersonInfo` use in-class initializers? |
| 8.13 | Rewrite the phone-number program to read from a named file |
| 8.14 | Why are `entry` and `nums` declared `const auto&`? |

---

## Chapter 9: Sequential Containers

**Topics:** `vector`, `deque`, `list`, `forward_list`, `array`, `string`, iterators, container adaptors.

**Exercises:**

| Exercise | Description |
|----------|-------------|
| 9.1 | Which container is most appropriate for each of three described scenarios? |
| 9.2 | Define a `list` of `deque`s holding `double` |
| 9.3 | Requirements for iterator range `[begin, end)` |
| 9.4 | Write a function finding a given `int` in a range of `vector` iterators |
| 9.5 | Rewrite ex 9.4 to return an iterator to the found element (or end) |
| 9.6 | Fix the `list` iterator comparison using `!=` instead of `<` |
| 9.7 | What type should the index of a `vector<int>` subscript be? |
| 9.8 | What type for reading/writing elements of a `list<string>`? |
| 9.9 | Difference between `begin` and `cbegin` |
| 9.10 | Types of `it1`–`it4` given various begin/cbegin on `vector<int>` |
| 9.11 | Show six ways to initialize a `vector<int>`; explain each |
| 9.12 | Differences between constructor taking container vs iterator range |
| 9.13 | Initialize a `vector<double>` from a `list<int>` and a `vector<int>` |
| 9.14 | Assign `char*` C-strings from a `list` to a `vector<string>` |
| 9.15 | Write a program to compare two `vector<int>`s |
| 9.16 | Compare a `list<int>` and a `vector<int>` |
| 9.17 | What requirements must `c1` and `c2` satisfy for `c1 < c2`? |
| 9.18 | Read strings from `cin` into a `deque`; print them |
| 9.19 | Rewrite ex 9.18 using a `list` |
| 9.20 | Copy a `list<int>` — even elements to one `deque`, odd to another |
| 9.21 | Explain use of `insert` iterator to reread into `list` of strings |
| 9.22 | What is wrong with the loop using `insert` to double odd elements? |
| 9.23 | Values of `front/back/begin/end` when container has one element |
| 9.24 | Behavior of `at`, subscript, `front`, `begin` on empty `vector` |
| 9.25 | What happens when `elem1 == elem2` or `elem2` is the off-the-end iterator in `erase`? |
| 9.26 | Using the literal array, insert into and erase even elements from a list and vector |
| 9.27 | Find and remove odd elements from a `forward_list<int>` |
| 9.28 | Write a function to insert a string after a target string in `forward_list` |
| 9.29 | What does `vec.resize(100)` add? What does `vec.resize(10)` do? |
| 9.30 | What requirement applies to the element type when passing one argument to `resize`? |
| 9.31 | Fix the odd-element deletion loop for `list` and `forward_list` |
| 9.32 | Is it legal to call `insert` with both the iterator and the element from the same loop? |
| 9.33 | What happens if `begin` is not reassigned after `insert`? |
| 9.34 | Move the odd check in the insert loop beyond the conditional; what happens? |
| 9.35 | Difference between `capacity` and `size` |
| 9.36 | Can a container's capacity be less than its size? |
| 9.37 | Why don't `list` and `array` have a `capacity` member? |
| 9.38 | Write a program showing how `vector` grows in your implementation |
| 9.39 | Explain `vector<string> svec; svec.reserve(1024);` followed by a word-reading loop |
| 9.40 | How much memory does the vector from ex 9.39 request for 256/512/1000/1048 words? |
| 9.41 | Initialize a `string` from a `vector<char>` |
| 9.42 | To read a character at a time into a string, use `reserve` for efficiency |
| 9.43 | Write a function replacing all occurrences of one string with another |
| 9.44 | Rewrite ex 9.43 using subscripts instead of iterators |
| 9.45 | Write a function to prepend a title and append a suffix to a name string |
| 9.46 | Rewrite ex 9.45 using `insert` |
| 9.47 | Find each digit then each letter in a string using `find_first_of` and `find_first_not_of` |
| 9.48 | Value of `find("positions of numbers in strings: 1, 2, 3", numbers)` |
| 9.49 | Read words from a file; print those with no letters with ascenders or descenders |
| 9.50 | Sum a `vector<string>` of integer/floating-point values |
| 9.51 | Design and implement a `Date` class with string-based constructor |
| 9.52 | Use a `stack` to process parenthesized subexpressions |

---

## Chapter 10: Generic Algorithms

**Topics:** `find`, `sort`, `accumulate`, `copy`, lambdas, `bind`, stream iterators, insert iterators.

**Exercises:**

| Exercise | Description |
|----------|-------------|
| 10.1 | Read a sequence of ints; print count of occurrences of a given value |
| 10.2 | Repeat ex 10.1 reading `string`s |
| 10.3 | Use `accumulate` to sum a `vector<int>` |
| 10.4 | Is `accumulate(v.cbegin(), v.cend(), 0)` correct on a `vector<double>`? |
| 10.5 | Is the roster comparison using `equal` valid on C-strings? |
| 10.6 | Write a program using `fill_n` to set elements of a `vector<int>` to 0 |
| 10.7 | Fix the bugs in calls to `copy` and `fill_n` |
| 10.8 | Why doesn't `back_inserter` append to a built-in array? |
| 10.9 | Implement `elimDups` and test it |
| 10.10 | Why don't algorithms change container sizes? |
| 10.11 | Write a program using `stable_sort` and `isShorter` |
| 10.12 | Write `compareIsbn` and use it to sort a `vector<Sales_data>` |
| 10.13 | Use `partition` to split words by whether they have 5+ characters |
| 10.14 | Write a lambda that adds two `int`s |
| 10.15 | Write a lambda capturing a local `int` and adding it to a parameter |
| 10.16 | Write the biggies program using lambdas |
| 10.17 | Rewrite ex 10.12 using a lambda instead of `compareIsbn` |
| 10.18 | Rewrite `biggies` using `partition` instead of `stable_sort` |
| 10.19 | Rewrite ex 10.18 using `stable_partition` |
| 10.20 | Use `count_if` to count words longer than 6 characters |
| 10.21 | Write a lambda capturing a local `int` that decrements it until 0 |
| 10.22 | Rewrite the word-size program using functions instead of lambdas |
| 10.23 | How many arguments does `bind` take? |
| 10.24 | Use `bind` and `check_size` to find the first `string` shorter than a given `int` |
| 10.25 | Rewrite `biggies` using `partition` and functions with `bind` |
| 10.26 | Differences between `back_inserter`, `front_inserter`, `inserter` |
| 10.27 | Use `unique_copy` to copy unique elements from a `vector` to a `list` |
| 10.28 | Copy 1–9 into three containers using each inserter type |
| 10.29 | Write a program using stream iterators to read a file into a `vector<string>` |
| 10.30 | Read a sequence of ints with stream iterators, sort, and write to `cout` |
| 10.31 | Modify ex 10.30 to print unique values only |
| 10.32 | Rewrite the bookstore problem using vectors and algorithms |
| 10.33 | Write a program using `istream_iterator` and `ostream_iterator` to copy between files |
| 10.34 | Use `reverse_iterator` to print a `vector<int>` in reverse |
| 10.35 | Reverse-print the vector using ordinary iterators |
| 10.36 | Use `find` on a `list<int>` to find the last element with value 0 |
| 10.37 | Copy elements 3–7 of a `vector` into a `list` in reverse order |
| 10.38 | List the five iterator categories and which containers support each |
| 10.39 | Iterator category for `list` and `vector` iterators |
| 10.40 | Why does `copy` need at least input/output iterators but `reverse` needs bidirectional? |
| 10.41 | Guess what each algorithm call does from its name and parameters |
| 10.42 | Redo word-deduplication using a `list` instead of a `vector` |

---

## Chapter 11: Associative Containers

**Topics:** `map`, `set`, `multimap`, `multiset`, unordered containers, `pair`.

**Exercises:**

| Exercise | Description |
|----------|-------------|
| 11.1 | Differences between a `map` and a `vector` |
| 11.2 | When would you use `list`, `vector`, `deque`, `map`, `set`? |
| 11.3 | Write your own word-count program |
| 11.4 | Extend ex 11.3 to ignore case and punctuation |
| 11.5 | Differences between a `map` and a `set`; when to use each |
| 11.6 | Differences between a `set` and a `list`; when to use each |
| 11.7 | Define a `map` from `string` family name to `vector<string>` of children's names |
| 11.8 | Store distinct words in a `vector` instead of a `set`; compare approaches |
| 11.9 | Define a `map` from words to line numbers using a `list` |
| 11.10 | Can you have `map<vector<int>::iterator, int>`? What about with `list::iterator`? |
| 11.11 | Redefine `bookstore` using a multiset without a comparison type |
| 11.12 | Write a program reading strings and ints; store each in a `pair` in a `vector` |
| 11.13 | How many ways to create a pair? Rewrite ex 11.12 using each |
| 11.14 | Extend the family-children map from ex 11.7 to store birth year as a `pair` |
| 11.15 | What are `mapped_type`, `key_type`, `value_type` for `map<int, vector<int>>`? |
| 11.16 | Write a `map` iterator and use it to add an element |
| 11.17 | Which `multiset` calls are legal using `copy` to a `vector`? |
| 11.18 | Type of `map_it` in the loop from §11.3.5 without using `auto` |
| 11.19 | Type of the iterator initialized by `begin()` on a `multiset` with `compareIsbn` |
| 11.20 | Rewrite the word-count program using `insert` instead of subscript |
| 11.21 | Explain the word-count `insert` loop |
| 11.22 | Types of passed and returned pairs for `map<string,vector<int>>` insertion |
| 11.23 | Rewrite the family-children map using `multimap` |
| 11.24 | What does the subscript-then-assign snippet do? |
| 11.25 | How does the same snippet differ using a `vector`? |
| 11.26 | What type can be used to subscript a `map`? What is the return type? |
| 11.27 | When to use `count` vs `find` for associative container lookup |
| 11.28 | Type of `ret` from `find` on a `map<string,vector<int>>` |
| 11.29 | What do `upper_bound`, `lower_bound`, `equal_range` return when no match? |
| 11.30 | Type of `pos.first->second` in the author-lookup program |
| 11.31 | Find an author in the multimap and erase that entry |
| 11.32 | Rewrite the bookstore using an ordered `multimap`; print alphabetically |
| 11.33 | Implement your own word-transformation program |
| 11.34 | What happens if `find` is used instead of subscript in `transform`? |
| 11.35 | What difference if `word_map[key] = value` replaces `insert`? |
| 11.36 | What if the transformation map had an empty value string? |
| 11.37 | Pros/cons of unordered vs ordered container |
| 11.38 | Rewrite the word-count and word-transformation programs using unordered maps |

---

## Chapter 12: Dynamic Memory

**Topics:** `new`, `delete`, `shared_ptr`, `unique_ptr`, `weak_ptr`, dynamic arrays, `allocator`.

**Exercises:**

| Exercise | Description |
|----------|-------------|
| 12.1 | How many elements does `b1` have at the end of the code snippet? |
| 12.2 | Write your own `StrBlob` class with `front`/`back`/`pop_back` |
| 12.3 | Does `StrBlob` need `const` versions of `push_back` and `pop_back`? |
| 12.4 | Is the check `i >= data->size()` always correct? Could `i` be negative? |
| 12.5 | Should the `initializer_list` constructor be `explicit`? |
| 12.6 | Write a function returning a dynamically allocated `vector<int>`; read into it; pass to print function |
| 12.7 | Redo ex 12.6 using `shared_ptr` |
| 12.8 | Is the pointer-to-bool conversion in `process` wrong? Will it free memory? |
| 12.9 | Explain what happens with `shared_ptr` and raw pointer assignments |
| 12.10 | Is `process(shared_ptr<int>(p))` correct? |
| 12.11 | What happens with `process(shared_ptr<int>(p.get()))`? |
| 12.12 | Which `process` calls are legal/illegal? |
| 12.13 | What happens if `shared_ptr` and raw pointer aliases are misused? |
| 12.14 | Write your own deleter for a `connection` object using `shared_ptr` |
| 12.15 | Redo ex 12.14 using a lambda |
| 12.16 | Compile code copying a `unique_ptr` and observe the error |
| 12.17 | Which `unique_ptr` initializations are illegal? |
| 12.18 | Why doesn't `shared_ptr` have a `release` member? |
| 12.19 | Define your own `StrBlobPtr`; update `StrBlob` to use it |
| 12.20 | Write a program reading a file line by line using `StrBlob` and iterating with `StrBlobPtr` |
| 12.21 | Rewrite `StrBlobPtr::deref` using a conditional operator; which is better? |
| 12.22 | Add members to make `StrBlobPtr` work with `const StrBlob` |
| 12.23 | Write a program concatenating two string literals using `new`; redo with `string` |
| 12.24 | Read a string from `cin` into dynamically allocated memory |
| 12.25 | What `delete` to use for `int *pa = new int[10];`? |
| 12.26 | Redo the string-input program using an `allocator` |
| 12.27 | Design and implement a simple `TextQuery` program |
| 12.28 | Rewrite without classes using a vector and maps directly |
| 12.29 | Rewrite the `while` loop in `main` as a `do while` |
| 12.30 | Define and use your own `TextQuery` and `QueryResult` classes |
| 12.31 | Would using `vector` instead of `set` for results be better? |
| 12.32 | Rewrite `TextQuery` and `QueryResult` using `StrBlob` instead of `shared_ptr<vector<string>>` |
| 12.33 | Add `begin`, `end`, and `get_file` members to `QueryResult` for later use |

---

## Chapter 13: Copy Control

**Topics:** Copy/move constructors, copy/move assignment, destructors, rule of five, `swap`.

**Exercises:**

| Exercise | Description |
|----------|-------------|
| 13.1 | What is a copy constructor? When is it used? |
| 13.2 | Why does `Sales_data::Sales_data(Sales_data rhs)` not compile? |
| 13.3 | What happens when we copy a `StrBlob` or `StrBlobPtr`? |
| 13.4 | List all places the copy constructor is called in a given declaration |
| 13.5 | Write a copy constructor for `HasPtr` that copies the `string` object |
| 13.6 | What is the copy-assignment operator? When is it used? |
| 13.7 | What happens when we assign a `StrBlob` or `StrBlobPtr`? |
| 13.8 | Write an assignment operator for `HasPtr` from ex 13.5 |
| 13.9 | What is a destructor? When is it synthesized? |
| 13.10 | What happens to `StrBlob`/`StrBlobPtr` members when they are destroyed? |
| 13.11 | Add a destructor to the `HasPtr` class |
| 13.12 | How many destructor calls occur in the `f` function? |
| 13.13 | Write `X` with copy-control members that print when called |
| 13.14 | Assume `numbered` has a synthesized copy constructor: what does `f(a)` print? |
| 13.15 | Would output change if `numbered` has a copy constructor generating a new serial? |
| 13.16 | What if the parameter of `f` is `const numbered&`? |
| 13.17 | Write the three versions of `numbered` and `f` and verify output |
| 13.18 | Define `Employee` with a name and unique ID; do not copy the ID |
| 13.19 | Does `Employee` need its own copy-control members? |
| 13.20 | What members are copied/moved/destroyed in `TextQuery` and `QueryResult`? |
| 13.21 | Does `TextQuery`/`QueryResult` need copy-control members? |
| 13.22 | Write copy-control members for `HasPtr` (value-like behavior) |
| 13.23 | Compare your copy-assignment to the one in the book; explain any differences |
| 13.24 | What would happen without the destructor? Without the copy constructor? |
| 13.25 | Write copy-control members for `StrBlob`; why no destructor needed? |
| 13.26 | Write copy-control members for `StrBlobPtr` from ex 13.25 |
| 13.27 | Define a reference-counted version of `HasPtr` |
| 13.28 | Define reference-counted `TreeNode` and `BinStrTree` |
| 13.29 | Why don't the `swap(HasPtr&, HasPtr&)` calls inside `swap` cause recursion? |
| 13.30 | Write and test `swap` for your value-like `HasPtr` |
| 13.31 | Give `HasPtr` a `<` operator; use `swap` in a `vector` sort |
| 13.32 | Would a pointer-like `HasPtr` benefit from `swap`? |
| 13.33 | Why is the parameter of `Message::save`/`remove` a `Folder&` not `const`? |
| 13.34 | Write the `Message` class |
| 13.35 | What if `Message` used synthesized copy-control members? |
| 13.36 | Design and implement the `Folder` class |
| 13.37 | Add `addMsg` and `remMsg` to `Folder` |
| 13.38 | Why didn't we use swap to write the `Message` assignment? |
| 13.39 | Write your own `StrVec` class |
| 13.40 | Add a constructor taking an `initializer_list<string>` to `StrVec` |
| 13.41 | Why use postfix `++` in the `push_back` call to `construct`? |
| 13.42 | Test your `StrVec` by replacing `vector<string>` in `TextQuery`/`QueryResult` |
| 13.43 | Rewrite the `free` member using `for_each` and a lambda |
| 13.44 | Write a `String` class with copy-control members |
| 13.45 | Differences between rvalue and lvalue references |
| 13.46 | Which kind of reference binds to each initializer? |
| 13.47 | Add a move constructor and move-assignment to your `String` class |
| 13.48 | Define a `vector<String>` and call `push_back`/`insert` several times |
| 13.49 | Add move constructor and move-assignment to `StrVec`, `Message`, `StrBlob` |
| 13.50 | Print messages in move operations; test when they're called |
| 13.51 | Why do the `unique_ptr` functions return a value, not a reference? |
| 13.52 | Explain which constructors are used for `StrVec` lvalue/rvalue assignments |
| 13.53 | Implement `HasPtr` move constructor and move-assignment from scratch |
| 13.54 | What would happen if we also defined a `HasPtr&&` assignment operator? |
| 13.55 | Add a rvalue-reference version of `push_back` to `StrBlob` |
| 13.56 | What would happen if `sorted` returned a `const Foo&` with `this->data` sorted? |
| 13.57 | What if `sorted` returned `Foo(*this).sorted()`? |
| 13.58 | Write and test `sorted` with `cout` to verify which overload is called |

---

## Chapter 14: Overloaded Operations and Conversions

**Topics:** Operator overloading, functors, `std::function`, conversion operators.

**Exercises:**

| Exercise | Description |
|----------|-------------|
| 14.1 | Differences between overloaded and built-in operators |
| 14.2 | Write overloaded `<<`, `>>`, `==`, `!=`, `+` for `Sales_data` |
| 14.3 | Which operators are applied to string literals vs `string` objects? |
| 14.4 | Decide which operators should be members vs non-members |
| 14.5 | List operators that could be overloaded for the `Book` class from ex 7.40 |
| 14.6 | Define output `<<` operator for `Sales_data` |
| 14.7 | Define `<<` for your `String` class from ex 13.44 |
| 14.8 | Define `<<` for the `Book` class from ex 7.40 |
| 14.9 | Define input `>>` operator for `Sales_data` |
| 14.10 | Behavior of `>>` for `Sales_data` with good/bad/partial input |
| 14.11 | Errors in the given `>>` implementation |
| 14.12 | Define `>>` for `Book` from ex 7.40 |
| 14.13 | Which other arithmetic operators should `Sales_data` support? |
| 14.14 | Why is `operator+` defined in terms of `operator+=`? |
| 14.15 | Should `Book` define arithmetic operators? |
| 14.16 | Define `==` and `!=` for `StrBlob`, `StrBlobPtr`, `StrVec`, and `String` |
| 14.17 | Should `Book` define equality operators? |
| 14.18 | Define relational operators for `StrBlob`, `StrBlobPtr`, `StrVec`, `String` |
| 14.19 | Should `Book` define relational operators? |
| 14.20 | Define `+=` and `+` for `Sales_data` |
| 14.21 | Write `+` in terms of `+=` vs `+=` in terms of `+`; why is one preferred? |
| 14.22 | Define assignment from `string` for `Sales_data` |
| 14.23 | Define `initializer_list` assignment for `StrVec` |
| 14.24 | Does `Sales_data` need a copy- and move-assignment? |
| 14.25 | Define other assignment operators for `Book`; which types allowed? |
| 14.26 | Define subscript for `StrVec`, `String`, `StrBlob`, `StrBlobPtr` |
| 14.27 | Add prefix/postfix `++` and `--` to `StrBlobPtr` |
| 14.28 | Add `+` and `-` to `StrBlobPtr` for pointer arithmetic |
| 14.29 | Why not define `++`/`--` for `Book`? |
| 14.30 | Add dereference and arrow operators to `StrBlobPtr` and `ConstStrBlobPtr` |
| 14.31 | Why doesn't `StrBlobPtr` need a destructor? |
| 14.32 | Define a class holding a `StrBlobPtr` with overloaded `->` |
| 14.33 | How many operands can an overloaded function-call operator have? |
| 14.34 | Define a function-object class implementing a conditional expression |
| 14.35 | Write a function-object class that reads a `string` line from `cin` |
| 14.36 | Use ex 14.35 to read all lines into a `vector<string>` |
| 14.37 | Write a function-object class testing equality; use it with algorithms |
| 14.38 | Write a class testing whether string length is in a given range |
| 14.39 | Rewrite ex 14.38 for ranges 1–9 and 10+ |
| 14.40 | Rewrite the `biggies` function using function-object classes |
| 14.41 | Why did the new standard add lambdas if we have function objects? |
| 14.42 | Use library function objects to perform: count >1024, find ≠ pooh, multiply |
| 14.43 | Use `modulus` to determine if any divisor in a range evenly divides a value |
| 14.44 | Build a simple desk calculator using a `map` and function objects/lambdas |
| 14.45 | Define conversion operators for `Sales_data` to `string` and `double` |
| 14.46 | Should those conversions be `explicit`? |
| 14.47 | Difference between `const int&` and `int&&` conversion operators |
| 14.48 | Should `Book` define a `bool` conversion? `explicit`? |
| 14.49 | Define an `explicit bool` conversion for `Book` (ignore potential problems) |
| 14.50 | What are the possible conversions in ex `LongDouble` constructor calls? |
| 14.51 | What conversion sequence is used in the ex's `calc(ld)` call? |
| 14.52 | Which `operator+` is selected for each addition expression? |
| 14.53 | Fix the ambiguous `operator+` for the `SmallInt` example |

---

## Chapter 15: Object-Oriented Programming

**Topics:** Virtual functions, inheritance, dynamic binding, abstract classes, access control.

**Exercises:**

| Exercise | Description |
|----------|-------------|
| 15.1 | What is a virtual member? |
| 15.2 | Differences between `protected` and `private` |
| 15.3 | Define `Quote` and a `print_total` function |
| 15.4 | Which of these class relationships model inheritance correctly? |
| 15.5 | Define your own `Bulk_quote` class |
| 15.6 | Test your `print_total` with `Quote` and `Bulk_quote` objects |
| 15.7 | Define a class implementing a limited discount (first N at a discount) |
| 15.8 | Define static and dynamic types |
| 15.9 | Can an expression's static and dynamic types differ? |
| 15.10 | Explain why `read`/`write` calls in the file-library example are or aren't virtual |
| 15.11 | Add a virtual `debug` function to `Quote` printing its data members |
| 15.12 | Is it useful to have a member both `override` and `final`? |
| 15.13 | Explain `base::print` and `derived::print` |
| 15.14 | Which function is called by each `print` call? |
| 15.15 | Define `Disc_quote` and `Bulk_quote` |
| 15.16 | Rewrite ex 15.7's limited-discount class as `Limit_quote` inheriting from `Disc_quote` |
| 15.17 | Try to instantiate `Disc_quote` and observe the error |
| 15.18 | Given access specifiers, which conversions from derived to base are legal? |
| 15.19 | Which member functions are legal for each of the defined classes? |
| 15.20 | Write code to test your access-control conclusions |
| 15.21 | Choose a hierarchy (shapes, vehicles, etc.) and define a base class |
| 15.22 | Define virtual functions for your class; provide implementations in each derived class |
| 15.23 | Fix the `D1::fcn1` parameter mismatch from the example |
| 15.24 | What kinds of classes need virtual destructors? Why? |
| 15.25 | Why is `Disc_quote`'s default constructor needed? |
| 15.26 | Write copy constructors and copy-assignment operators for `Quote` and `Bulk_quote` |
| 15.27 | Should `Bulk_quote` inherit its constructors? |
| 15.28 | Define a `vector<Quote>` holding `Quote` and `Bulk_quote` objects; sum totals |
| 15.29 | Repeat with `vector<shared_ptr<Quote>>`; does the total differ? |
| 15.30 | Define a `Basket` class; compute and print prices for the objects in ex 15.29 |
| 15.31 | Determine type of each `query` expression |
| 15.32 | What happens when a `Query` object is copied/moved/assigned/destroyed? |
| 15.33 | Same question for `Query_base` objects |
| 15.34 | List each function called by the expression `Query` evaluation |
| 15.35 | Implement `Query` and `Query_base` classes |
| 15.36 | Add print statements to constructors and `eval`; trace execution |
| 15.37 | How would classes change if derived used `shared_ptr<vector<string>>`? |
| 15.38 | Are these declarations legal? Which functions are called? |
| 15.39 | Implement `WordQuery` and `NotQuery`; test them |
| 15.40 | What if the `orRep` in `OrQuery::eval` were an empty set? |
| 15.41 | Reimplement classes using plain pointers instead of `shared_ptr` |
| 15.42 | Design and implement one of three suggested improvements to the query system |

---

## Chapter 16: Templates and Generic Programming

**Topics:** Function and class templates, instantiation, specialization, variadic templates.

**Exercises:**

| Exercise | Description |
|----------|-------------|
| 16.1 | Define instantiation |
| 16.2 | Write and test your own `compare` function template |
| 16.3 | Call `compare` on two `Sales_data` objects; observe the error |
| 16.4 | Write a template equivalent to `find`; test on `vector` and `list` |
| 16.5 | Write a template version of `print` taking a reference to an array |
| 16.6 | How does the compiler deduce the template parameter for `begin(arr)`? |
| 16.7 | Write a `constexpr` template returning the size of an array |
| 16.8 | Why do containers use `!=` instead of `<` in their generic algorithms? |
| 16.9 | Differences between a function template and a function template specialization |
| 16.10 | What happens when a class template is instantiated? |
| 16.11 | Why is the `ListItem` definition wrong, and how to fix it? |
| 16.12 | Write your own `Blob` and `BlobPtr` template classes |
| 16.13 | Explain the equality operator you chose for `BlobPtr` |
| 16.14 | Write a `Screen` class template with a non-type parameter for dimensions |
| 16.15 | Write input/output operators for `Screen`; what issues arise? |
| 16.16 | Rewrite `StrVec` as a `Vec` template class |
| 16.17 | Differences between a type parameter and a non-type parameter |
| 16.18 | Identify errors in function template declarations |
| 16.19 | Write a function to print elements of a container using its size type |
| 16.20 | Rewrite ex 16.19 using `begin`/`end` iterators |
| 16.21 | Write your own `DebugDelete` class |
| 16.22 | Revise `TextQuery` programs to use `DebugDelete` in `shared_ptr`s |
| 16.23 | Predict when the `DebugDelete` call operator is called |
| 16.24 | Add an `initializer_list` constructor to `Blob` |
| 16.25 | Explain these two template instantiation declarations |
| 16.26 | If `NoDefault` has no default constructor, which `vector<NoDefault>` instantiations are legal? |
| 16.27 | For each labeled statement, explain which template instantiation happens |
| 16.28 | Write your own `shared_ptr` and `unique_ptr` |
| 16.29 | Revise `Blob` to use your `shared_ptr` instead of the library's |
| 16.30 | Verify your `Blob` and `BlobPtr` with copy-control members |
| 16.31 | Explain how the deleter works if `unique_ptr` uses an array |
| 16.32 | What happens during template argument deduction? |
| 16.33 | What two conversions are allowed during template argument deduction? |
| 16.34 | Can each template call be deduced from a single argument? |
| 16.35 | Which of these calls compile? What is the deduced type? |
| 16.36 | What deductions occur for `f1`–`f4` given various pointer calls? |
| 16.37 | Can `max` be called with an `int` and `double`? How? |
| 16.38 | Why must `make_shared` be a function template? |
| 16.39 | Use an explicit template argument to let `compare` compare two strings |
| 16.40 | Is the `larger` function valid? What types can it return? |
| 16.41 | What is the return type of `sum(long long, int)`? |
| 16.42 | Determine `T` and the type of `val` for each call to `g(val)` |
| 16.43 | If `g` is redefined to take `const T&&`, what is `T` for `g(i)` and `g(ci)`? |
| 16.44 | Using the same three calls: T deduction for `void g(T)` and `void g(const T&)` |
| 16.45 | What happens when `fun(42)` is called given the template? |
| 16.46 | Explain the `StrVec::push_back` loop |
| 16.47 | Write your own version of `flip` using `std::forward` |
| 16.48 | Write a detailed analysis of the `debug_rep` overloads |
| 16.49 | Predict output of the `debug_rep` calls; verify |
| 16.50 | Print messages in the `debug_rep` functions; verify predictions |
| 16.51 | Value of `sizeof...(Args)` and `sizeof...(rest)` for each call |
| 16.52 | Write a program verifying ex 16.51 |
| 16.53 | Write your own variadic `print` function |
| 16.54 | What if `print` is called with a type that doesn't have `operator<<`? |
| 16.55 | Explain why `print(os, rest...)` without the non-variadic version would fail |
| 16.56 | Write and test a variadic `errorMsg` using `ostringstream` |
| 16.57 | Compare your variadic `errorMsg` to the initializer_list version from §6.2.6 |
| 16.58 | Write the `push_back` for `StrVec` and `Vec` using `std::forward` |
| 16.59 | Why does `forward` pass `args...` by rvalue reference? |
| 16.60 | Explain how `make_shared` works |
| 16.61 | Define your own `make_shared` |
| 16.62 | Define `hash<Sales_data>` and test with an unordered set |
| 16.63 | Define a template function counting occurrences of a value in a `vector` |
| 16.64 | Write a specialization of ex 16.63 for `const char*` |
| 16.65 | Write specializations of `debug_rep` for `char*` and `const char*` |
| 16.66 | Trade-offs of overloading `debug_rep` vs specializing it |
| 16.67 | Do the specializations from ex 16.65 affect function matching? |

---

## Chapter 17: Specialized Library Facilities

**Topics:** `tuple`, `bitset`, regular expressions, random numbers, IO format state.

**Exercises:**

| Exercise | Description |
|----------|-------------|
| 17.1 | Define a `tuple` of three `int`s and print them |
| 17.2 | Define a `tuple` holding `string`, `vector<string>`, `pair<string,int>` |
| 17.3 | Rewrite `TextQuery` to use a `tuple` instead of `QueryResult` |
| 17.4 | Write and test functions matching transactions to their sales records |
| 17.5 | Rewrite ex 17.4 to return a `pair` of an index and an iterator |
| 17.6 | Rewrite ex 17.4 without using `tuple` or `pair` |
| 17.7 | Explain preference for the `tuple`-based solution |
| 17.8 | What happens if you pass empty `Sales_data()` as the last argument? |
| 17.9 | Explain the value of each `bitset` object defined in the exercises |
| 17.10 | Initialize a `bitset` from a set of positions 1,2,3,5,8,13,21 |
| 17.11 | Define a data structure for a true/false quiz with 100 questions |
| 17.12 | Use the bitset from ex 17.11 to represent answers for each student |
| 17.13 | Write an integer whose binary represents correct answers; compare with ex 17.12 |
| 17.14 | Write several `regex` objects; note which trigger errors |
| 17.15 | Write a program using the pattern matching words that violate "i before e" |
| 17.16 | What happens if the `regex` pattern is `[^c]ei`? |
| 17.17 | Verify how many matches `sregex_iterator` finds for the "ei" example |
| 17.18 | Modify ex 17.15 to ignore words like "albeit" and "neighbor" |
| 17.19 | Why is it OK to call `m[4].str()` even if the match doesn't have a 4th subexpression? |
| 17.20 | Rewrite the program for validating phone numbers with your own version |
| 17.21 | Rewrite ex 17.20 using the `valid` function from §8.3 |
| 17.22 | Rewrite the phone-number program to accept any whitespace between parts |
| 17.23 | Write a regex matching US zip codes; test it |
| 17.24 | Write your own version of the phone-number reformatting program |
| 17.25 | Rewrite to print only the first phone number for each person |
| 17.26 | Rewrite to print only the second (and later) phone numbers |
| 17.27 | Write a program converting 555-0132 format to (555) 0132 |
| 17.28 | Write a function returning a different random unsigned each call |
| 17.29 | Rewrite to accept a seed |
| 17.30 | Rewrite to accept both a seed and a min/max range |
| 17.31 | What happens if `g` and `dist` in the game loop are defined inside the `do while`? |
| 17.32 | What if `resp` were defined inside the loop? |
| 17.33 | Write a version of `word_transform` using `regex_replace` |
| 17.34 | List all the values in the `manipulators` table |
| 17.35 | Rewrite the `sqrt` program to print the square root in hexadecimal |
| 17.36 | Modify ex 17.35 to also print in octal, decimal, and hex |
| 17.37 | Print each of the `strings` in the `mixed` vector using `unitbuf` etc. |
| 17.38 | Extend ex 17.37 to print each word read into the map |
| 17.39 | Write your own version of the `seek` program |

---

## Chapter 18: Tools for Large Programs

**Topics:** Exception handling, namespaces, multiple inheritance, virtual inheritance.

**Exercises:**

| Exercise | Description |
|----------|-------------|
| 18.1 | Types of `exception_obj` for each `throw` expression |
| 18.2 | What happens when an exception is thrown at the indicated point? |
| 18.3 | Two ways to rewrite the handler so `obj` is accessible |
| 18.4 | Fix the catch hierarchy to use `runtime_error` correctly |
| 18.5 | Modify the program to catch the exception types from hierarchy |
| 18.6 | Given the hierarchy and `switch`, write the appropriate `catch` clauses |
| 18.7 | Define `Blob` and `BlobPtr` using `noexcept` where appropriate |
| 18.8 | Review the classes you've written; add `noexcept` where appropriate |
| 18.9 | Define the bookstore exception classes and rewrite the application |
| 18.10 | Write a program that uses `Sales_data` operations that throw; handle exceptions |
| 18.11 | Why shouldn't the `what` member throw? |
| 18.12 | Organize programs so each application's classes are in their own namespace |
| 18.13 | When should you use an unnamed namespace? |
| 18.14 | Which `operator*` is the best match for `r * si`? |
| 18.15 | Differences between `using` declarations and `using` directives |
| 18.16 | Which declarations are illegal if a `using` declaration is in scope? |
| 18.17 | Write code that tests your answer to ex 18.16 |
| 18.18 | Which version of `swap` is used given a `using std::swap` and a pointer `mem`? |
| 18.19 | What if the `using` directive were `std::swap` in the class scope? |
| 18.20 | Which functions are candidates and viable for `compute(pedometer)` call? |
| 18.21 | Identify errors in the following class declarations |
| 18.22 | Given the inheritance hierarchy, what is the order of constructors called for `X x`? |
| 18.23 | Which conversions are legal given the hierarchy and object `d`? |
| 18.24 | Would virtual functions work correctly if called through a `Panda*` pointing to a `ZooAnimal`? |
| 18.25 | Given two inheritance lattices, determine the order of constructors and destructors |
| 18.26 | Why does the `MI::print` call fail? |
| 18.27 | Add functions and data to `MI`; write functions using them |
| 18.28 | Which members are accessible with/without `virtual` inheritance from `ZooAnimal`? |
| 18.29 | Given the new hierarchy, which base-to-derived conversions are legal? |
| 18.30 | Define three constructors for `Base`: default, copy, and one taking an `int` |

---

## Chapter 19: Specialized Tools and Techniques

**Topics:** `operator new/delete`, RTTI, pointer-to-member, `union`, local classes.

**Exercises:**

| Exercise | Description |
|----------|-------------|
| 19.1 | Write your own `operator new(size_t)` using `malloc` |
| 19.2 | Rewrite `StrVec` to use `allocator` instead of `operator new` |
| 19.3 | Given the class hierarchy, which of these `dynamic_cast`s are legal? |
| 19.4 | Write a program using a `dynamic_cast` to convert a `Base*` to `Derived*` |
| 19.5 | When should you use `dynamic_cast` vs a virtual function? |
| 19.6 | Write a `dynamic_cast` converting `Query_base*` to `AndQuery*` |
| 19.7 | Write the same conversion using `static_cast` |
| 19.8 | Write a `dynamic_cast` for a `Query_base` reference to `AndQuery` |
| 19.9 | Print the name of the type in `typeid` for objects in the examples |
| 19.10 | Which `typeid` expressions return the same value? |
| 19.11 | Differences between an ordinary data pointer and a pointer to a data member |
| 19.12 | Define pointer-to-member for `Screen`'s `cursor` and `height` members |
| 19.13 | Define a type for a pointer to `isbn` member of `Sales_data` |
| 19.14 | Is it legal to initialize a `Sales_data` pointer-to-member to `isbn` defined in a derived class? |
| 19.15 | Differences between an ordinary function pointer and a pointer to member function |
| 19.16 | Write a type alias for pointer to `Sales_data`'s `avg_price` |
| 19.17 | Define a type alias for each distinct `Screen` member function type |
| 19.18 | Write a function using `count_if` to count how many words are not `empty` |
| 19.19 | Write a function taking `vector<Sales_data>`; find the first with a higher average price than given |
| 19.20 | Nest `QueryResult` inside `TextQuery` and update client code |
| 19.21 | Write your own `Token` class |
| 19.22 | Add a `Sales_data` member to `Token` |
| 19.23 | Add a move constructor and move assignment for `Token` |
| 19.24 | Explain what happens if you assign a `Token` to itself |
| 19.25 | Write assignment operators taking `double`, `int`, `string`, and `Sales_data` |
| 19.26 | Describe the effect of each declaration |

---

## Resources

- [C++ Reference](https://en.cppreference.com/)
- [ISO C++ Standards Committee](https://isocpp.org/)
- [C++ Primer Companion Site](http://www.informit.com/store/c-plus-plus-primer-9780321714114)
- [Compiler Explorer](https://godbolt.org/) — try code online
- [GCC Online Docs](https://gcc.gnu.org/onlinedocs/)

