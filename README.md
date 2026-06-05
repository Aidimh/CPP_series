# CPP_series
A comprehensive 10-module curriculum from the 42 Network (1337) mastering Object-Oriented Programming in C++. Progresses from basics (classes, memory) to advanced concepts: Orthodox Canonical Form, inheritance, polymorphism, templates, type casting, Exception Handling, and custom STL container algorithm optimization.

# C++ Modules (00 to 09) — Object-Oriented Programming & STL Mastery

An extensive, 10-part curriculum from the **1337 / 42 Network** core syllabus designed to transition software engineers from imperative C programming to **Object-Oriented Programming (OOP)** using **C++**. 

The entire codebase is written following strict compiler standards (`-std=c++98` or `-std=c++11` depending on specific module constraints), focusing on memory safety, resource management, and modern data structures.

---

## 📂 Curriculum Architecture Breakdown

### 🔹 Module 00: Namespaces, Classes, Member Functions, I/O Streams
* **Focus:** Introduction to basic C++ structures, standard input/output streams (`std::cin`, `std::cout`), visibility scopes, and member attributes.
* **Core Project:** Megaphone and a terminal-based contact management system (PhoneBook).

### 🔹 Module 01: Memory Allocation, Pointers to Members, References
* **Focus:** Understanding heap/stack allocations (`new`/`delete` vs `malloc`/`free`), the absolute power of reference variables, and pointers to member functions.
* **Core Project:** Moar Brainz! (Zombie tracking algorithms) and string manipulation utilities.

### 🔹 Module 02: Ad-hoc Polymorphism, Operator Overloading, Canonical Form
* **Focus:** Implementing the **Orthodox Canonical Class Form** (Default Constructor, Copy Constructor, Copy Assignment Operator, Destructor). Deep dive into operator overloading.
* **Core Project:** Developing a fixed-point math class with complete arithmetic/comparison operator overrides.

### 🔹 Module 03: Inheritance
* **Focus:** Code reusability via Class Inheritance. Understanding encapsulation boundaries (`public`, `protected`, `private`) and solving the classic **Diamond Problem** using virtual inheritance.
* **Core Project:** Designing evolving battle droids (ClapTrap, ScavTrap, FragTrap).

### 🔹 Module 04: Subtype Polymorphism, Abstract Classes, Interfaces
* **Focus:** Runtime polymorphism using `virtual` functions and pure virtual methods to engineer interfaces and abstract data models. Understanding deep vs shallow copying inside derived classes.
* **Core Project:** Building a complex virtual zoo environment (Animals, Brains, and abstract instances).

### 🔹 Module 05: Repetition and Exceptions
* **Focus:** Defensive coding via **Exception Handling** (`try`, `catch`, `throw`). Creating custom exception blocks inherited from `std::exception`.
* **Core Project:** A multi-layered bureaucratic authorization system processing corporate forms.

### 🔹 Module 06: Type Casting
* **Focus:** Mastering safe memory reinterpretations. Reversing native C implicit casts to implement explicit C++ cast mechanisms: `scalar_cast`, `static_cast`, `dynamic_cast`, `const_cast`, and `reinterpret_cast`.
* **Core Project:** Serialization engines and runtime identity detection systems.

### 🔹 Module 07: Templates
* **Focus:** Compile-time generic programming. Engineering highly flexible function templates and class templates capable of working across all primitives and object types.
* **Core Project:** Building custom blueprint arrays and generic functional iteration systems.

### 🔹 Module 08: Templated Containers, Iterators, and Algorithms
* **Focus:** Introduction to the **Standard Template Library (STL)**. Manipulating sequences using vectors, lists, deques, and maps, while tracking data footprints using Iterators.
* **Core Project:** Easyfind and Span algorithms utilizing STL sequence containers.

### 🔹 Module 09: STL Advanced Architectures & Optimization
* **Focus:** Algorithmic logic constraints using specialized STL data structures. Benchmarking container performance profiles under heavy mathematical loads.
* **Core Project:** 
  * `Bitcoin Exchange` — Database ingestion and key-value mapping tracking crypto valuation changes.
  * `PmergeMe` — Implementing the advanced **Ford-Johnson algorithm** (merge-insertion sort) concurrently across multiple STL containers to compare temporal complexities.

---

## 🚀 Compilation & Standards Validation

Every single module contains unique inner exercise folders equipped with an independent `Makefile`. To prevent undefined software mutations, everything compiles with the following safety flags:

```bash
# Example compilation directive inside any exercise directory
make CXXFLAGS="-Wall -Wextra -Werror -std=c++98"
```

### Clean commands:
```bash
make clean   # Drops compiled temporary object binaries (.o)
make fclean  # Fully purges targets, removing objects and the main program 
make re      # Automatically sweeps and executes a hard rebuild
```

---

## 🛡️ Robust Memory Governance & OOP Principles Applied
A core requirement throughout the modules is the absolute mitigation of memory issues. By enforcing **RAII (Resource Acquisition Is Initialization)** principles and implementing explicit, leak-proof destructors, this entire 10-module framework achieves a perfect execution record with zero segmentation faults or dynamic heap leaks.
