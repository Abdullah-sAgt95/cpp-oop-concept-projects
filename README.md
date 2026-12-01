# C++ Object-Oriented Programming — Concepts & Projects

![Language](https://img.shields.io/badge/Language-C%2B%2B-00599C?style=flat-square&logo=cplusplus)
![Paradigm](https://img.shields.io/badge/Paradigm-OOP-blue?style=flat-square)
![Lessons](https://img.shields.io/badge/Lessons-14-blue?style=flat-square)
![Projects](https://img.shields.io/badge/Projects-5-orange?style=flat-square)
![Status](https://img.shields.io/badge/Status-Completed-success?style=flat-square)

## Overview

A structured collection of C++ object-oriented programming concepts, practical implementations, technical documentation, and reusable software components.

This repository covers fundamental and intermediate OOP concepts, progressing from classes and objects to inheritance, polymorphism, object lifetime, memory management, and custom library development.

Each section combines theoretical understanding with practical examples, while the projects demonstrate how multiple programming concepts can be applied together to solve practical problems.

The repository also serves as a technical reference for reviewing C++ object-oriented programming principles and implementation techniques.

---

## Table of Contents

- [Objectives](#objectives)
- [Repository at a Glance](#repository-at-a-glance)
- [Learning Progression](#learning-progression)
- [Repository Structure](#repository-structure)
- [Concepts and Lessons](#concepts-and-lessons)
- [Projects Showcase](#projects-showcase)
- [Object-Oriented Programming Principles](#object-oriented-programming-principles)
- [Technical Skills Demonstrated](#technical-skills-demonstrated)
- [Technologies and Tools](#technologies-and-tools)
- [Getting Started](#getting-started)
- [Compiler Compatibility](#compiler-compatibility)
- [Documentation](#documentation)
- [Design and Development Practices](#design-and-development-practices)
- [Known Limitations](#known-limitations)
- [Future Improvements](#future-improvements)
- [Repository Status](#repository-status)

---

## Objectives

The primary objectives of this repository are to:

- Develop a solid understanding of object-oriented programming in C++.
- Translate theoretical programming concepts into practical implementations.
- Understand object creation, behavior, lifetime, and memory management.
- Apply encapsulation, abstraction, inheritance, and polymorphism.
- Develop reusable classes and software components.
- Organize code into independent and maintainable modules.
- Understand the relationship between classes and their objects.
- Practice technical documentation and version control.
- Establish a foundation for larger object-oriented software applications.

---

## Repository at a Glance

| Category | Details |
|---|---|
| Programming Language | C++ |
| Programming Paradigm | Object-Oriented Programming |
| Concept Sections | 14 |
| Practical Projects | 5 |
| Total Sections | 19 |
| Custom Libraries | 2 |
| Documentation Language | English |
| Application Type | Console Applications |
| Version Control | Git |
| Repository Status | Completed Initial Implementation |

---

## Learning Progression

The repository follows a progressive structure, beginning with fundamental object-oriented concepts and advancing toward reusable software libraries.

```mermaid
flowchart TD
    A["C++ Object-Oriented Programming"] --> B["OOP Fundamentals"]
    B --> C["Classes and Objects"]
    C --> D["Access Specifiers and Properties"]
    D --> E["Encapsulation and Abstraction"]
    E --> F["Constructors and Destructors"]
    F --> G["Static Members and Methods"]
    G --> H["Inheritance"]
    H --> I["Polymorphism"]
    I --> J["Friend Classes and Functions"]
    J --> K["Structures and Nested Classes"]
    K --> L["Code Organization and Libraries"]
    L --> M["This Pointer"]
    M --> N["Objects and Memory Management"]
    N --> O["Class vs Structure"]
    O --> P["Object-Oriented Applications"]
```

The practical projects complement this progression by combining multiple concepts into independent implementations.

---

## Repository Structure

```text
cpp-oop-concept-projects/
│
├── 01_classes_and_objects/
├── 02_access_specifiers/
├── 03_properties/
├── 04_encapsulation_and_abstraction/
├── 05_constructors_and_destructors/
├── 06_static_members_and_methods/
├── 07_inheritance/
├── 08_polymorphism/
├── 09_friend_classes_and_functions/
├── 10_misc_structures_and_nested_classes/
├── 11_organizing_code_using_libraries/
├── 12_this_pointer/
├── 13_miscellaneous/
├── 14_class_vs_structure/
│
├── project_01_calculator/
├── project_02_person/
├── project_03_developer/
├── project_04_string_library/
├── project_05_date_library/
│
├── .gitignore
└── README.md
```

### Organization

The repository is divided into two main categories:

**Concept Sections**

Focused explanations and implementations of individual C++ object-oriented programming concepts.

**Practical Projects**

Independent implementations that combine multiple programming concepts to demonstrate their practical applications.

Each section contains relevant source files, technical documentation, or both, depending on the nature of the topic.

---

## Concepts and Lessons

### Complete Concepts Index

| No. | Topic | Description |
|---:|---|---|
| 01 | [Classes and Objects](./01_classes_and_objects/) | Class definitions, object creation, class members, and object memory representation |
| 02 | [Access Specifiers](./02_access_specifiers/) | Public, private, and protected access control |
| 03 | [Properties](./03_properties/) | Getters, setters, read-only properties, and property syntax |
| 04 | [Encapsulation and Abstraction](./04_encapsulation_and_abstraction/) | Data protection, implementation hiding, and public interfaces |
| 05 | [Constructors and Destructors](./05_constructors_and_destructors/) | Object initialization, constructor overloading, and object lifetime |
| 06 | [Static Members and Methods](./06_static_members_and_methods/) | Class-level data and functionality |
| 07 | [Inheritance](./07_inheritance/) | Base and derived classes, code reuse, and inheritance access |
| 08 | [Polymorphism](./08_polymorphism/) | Polymorphic behavior, abstract classes, and interfaces |
| 09 | [Friend Classes and Functions](./09_friend_classes_and_functions/) | Controlled access to private and protected members |
| 10 | [Structures and Nested Classes](./10_misc_structures_and_nested_classes/) | Structures inside classes, nested types, and nested class initialization |
| 11 | [Organizing Code Using Libraries](./11_organizing_code_using_libraries/) | Header files, class separation, dependencies, and reusable components |
| 12 | [This Pointer](./12_this_pointer/) | Current-object access, member disambiguation, and object references |
| 13 | [Miscellaneous](./13_miscellaneous/) | Passing objects to functions, vectors, arrays, and dynamic allocation |
| 14 | [Class vs Structure](./14_class_vs_structure/) | Default access control, inheritance, memory behavior, and design conventions |

### Concept Categories

```mermaid
flowchart TD
    A["C++ OOP Concepts"] --> B["Object Fundamentals"]
    A --> C["Object Design"]
    A --> D["Object Relationships"]
    A --> E["Object Management"]
    A --> F["Code Organization"]

    B --> B1["Classes and Objects"]
    B --> B2["Class Members"]
    B --> B3["Constructors and Destructors"]

    C --> C1["Access Specifiers"]
    C --> C2["Properties"]
    C --> C3["Encapsulation"]
    C --> C4["Abstraction"]

    D --> D1["Inheritance"]
    D --> D2["Polymorphism"]
    D --> D3["Friendship"]

    E --> E1["This Pointer"]
    E --> E2["Object Lifetime"]
    E --> E3["Object Collections"]
    E --> E4["Dynamic Allocation"]

    F --> F1["Nested Classes"]
    F --> F2["Header Files"]
    F --> F3["Reusable Libraries"]
    F --> F4["Class vs Structure"]
```

---

## Projects Showcase

The repository contains five practical projects that demonstrate the application of object-oriented programming concepts.

| Project | Primary Focus | Status |
|---|---|---|
| [01 — Calculator](./project_01_calculator/) | Encapsulation and abstraction | Completed |
| [02 — Person](./project_02_person/) | Class design and object initialization | Completed |
| [03 — Developer](./project_03_developer/) | Inheritance and class relationships | Completed |
| [04 — String Library](./project_04_string_library/) | Reusable string-processing utilities | Completed |
| [05 — Date Library](./project_05_date_library/) | Calendar algorithms and library integration | Completed |

Completion refers to the initial implementation and documentation, not production readiness.

---

### Project 01 — Calculator

A class-based calculator that encapsulates arithmetic operations and maintains the current calculation state.

#### Main Features

- Addition.
- Subtraction.
- Multiplication.
- Division.
- Result tracking.
- Operation tracking.
- State reset.
- Result display.

#### Concepts Applied

- Classes and objects.
- Private data members.
- Encapsulation.
- Abstraction.
- Public member functions.
- Internal helper functions.
- Object state management.

#### Project Design

```mermaid
flowchart LR
    A["User Code"] --> B["Calculator Interface"]
    B --> C["Arithmetic Operations"]
    C --> D["Internal Calculation State"]
    D --> E["Result Display"]
```

[Explore Calculator Project](./project_01_calculator/)

---

### Project 02 — Person

An object-oriented representation of a person, demonstrating how related information and behavior can be organized within a class.

#### Main Focus

- Person-related data representation.
- Object initialization.
- Controlled member access.
- Getters and setters.
- Public class interfaces.
- Member function implementation.

#### Concepts Applied

- Class design.
- Constructors.
- Properties.
- Encapsulation.
- Abstraction.
- Object state.

[Explore Person Project](./project_02_person/)

---

### Project 03 — Developer

An object-oriented implementation focused on inheritance, class specialization, and code reusability.

The project demonstrates how related classes can share common functionality while introducing specialized data and behavior.

#### Main Focus

- Base and derived classes.
- Inherited functionality.
- Class specialization.
- Constructor relationships.
- Reusable class interfaces.
- Object-oriented class hierarchies.

#### Concepts Applied

- Inheritance.
- Encapsulation.
- Constructor chaining.
- Code reusability.
- Class relationships.
- Derived-class behavior.

#### Conceptual Design

```mermaid
flowchart TD
    A["General Base Type"] --> B["Shared Data and Behavior"]
    B --> C["Derived Type"]
    C --> D["Specialized Data"]
    C --> E["Specialized Behavior"]
```

[Explore Developer Project](./project_03_developer/)

---

### Project 04 — String Library

A reusable, header-only C++ library that provides common string-processing and text-manipulation operations.

The StringUtils class contains 22 numbered operations implemented through static methods, instance methods, and function overloading.

#### Main Features

- Word counting.
- Letter counting.
- Uppercase and lowercase conversion.
- First-letter capitalization.
- Character case inversion.
- Vowel detection and counting.
- String splitting.
- String joining.
- Whitespace trimming.
- Word reversal.
- Word replacement.
- Punctuation removal.
- String length calculation.

#### Concepts Applied

- Encapsulation.
- Abstraction.
- Static and instance methods.
- Function overloading.
- Enumerations.
- String manipulation.
- Vectors.
- Iterators.
- Header-only library design.
- Reusable utility functions.

#### Example Usage

```cpp
#include <iostream>
#include "StringUtils.h"

using namespace std;

int main()
{
    StringUtils text("hello, welcome");

    text.upperFirstLetterOfEachWord();

    cout << text.getValue() << endl;

    return 0;
}
```

Expected output:

```text
Hello, Welcome
```

#### Library Architecture

```mermaid
flowchart TD
    A["StringUtils"] --> B["String Information"]
    A --> C["Case Conversion"]
    A --> D["Text Manipulation"]
    A --> E["String Transformation"]

    B --> B1["Word and Letter Counting"]
    B --> B2["Vowel Detection"]

    C --> C1["Uppercase and Lowercase"]
    C --> C2["Case Inversion"]

    D --> D1["Split and Join"]
    D --> D2["Trim and Replace"]

    E --> E1["Reverse Words"]
    E --> E2["Remove Punctuation"]
```

[Explore String Library Project](./project_04_string_library/)

---

### Project 05 — Date Library

A reusable, header-only C++ library for Gregorian calendar calculations, date manipulation, date validation, and business-day operations.

The DateUtils class contains 62 numbered operations and integrates the StringUtils library for date-string parsing.

#### Main Features

- Current system date initialization.
- String-based date construction.
- Day-of-year conversion.
- Date validation.
- Leap-year detection.
- Month and year calculations.
- Weekday calculation.
- Monthly and yearly calendars.
- Date increment and decrement operations.
- Date comparison.
- Date difference calculations.
- Business-day counting.
- Vacation-related calculations.

#### Concepts Applied

- Constructor overloading.
- Function overloading.
- Encapsulation.
- Abstraction.
- Static and instance methods.
- Enumerations.
- Pass by value.
- Pass by reference.
- Object assignment.
- This pointer.
- Calendar algorithms.
- Library integration.
- Function composition.

#### Example Usage

```cpp
#include <iostream>
#include "DateUtils.h"

using namespace std;

int main()
{
    DateUtils date(31, 1, 2024);

    date.increaseDateByOneMonth();

    date.print();

    return 0;
}
```

Expected output:

```text
29/2/2024
```

The example demonstrates month-boundary handling during a leap year.

#### Library Architecture

```mermaid
flowchart TD
    A["Console Application"] --> B["DateUtils"]
    B --> C["StringUtils"]
    B --> D["Date Validation"]
    B --> E["Date Arithmetic"]
    B --> F["Calendar Generation"]
    B --> G["Date Comparison"]
    B --> H["Business-Day Operations"]

    C --> I["Date String Parsing"]
    D --> J["Gregorian Calendar Rules"]
    E --> J
    F --> J
```

The current business-day implementation uses Friday and Saturday as weekend days.

Some operations contain known edge-case defects that are documented in the project README.

[Explore Date Library Project](./project_05_date_library/)

---

## Object-Oriented Programming Principles

The repository explores the four fundamental principles of object-oriented programming.

```mermaid
flowchart TD
    A["Object-Oriented Programming"] --> B["Encapsulation"]
    A --> C["Abstraction"]
    A --> D["Inheritance"]
    A --> E["Polymorphism"]

    B --> B1["Controlled Data Access"]
    C --> C1["Implementation Hiding"]
    D --> D1["Class Relationships and Reuse"]
    E --> E1["Multiple Forms of Behavior"]
```

### Encapsulation

Encapsulation combines data and related behavior within a type while controlling access to its internal state.

```cpp
class Account
{
private:
    double _balance = 0;

public:
    double getBalance() const
    {
        return _balance;
    }
};
```

### Abstraction

Abstraction exposes essential functionality while hiding unnecessary implementation details.

```cpp
DateUtils date(31, 1, 2024);

date.increaseDateByOneMonth();
```

The caller uses a meaningful operation without implementing the underlying calendar calculations.

### Inheritance

Inheritance allows a derived class to reuse and extend the functionality of a base class.

```cpp
class Person
{
public:
    void introduce()
    {
        // Shared behavior
    }
};

class Developer : public Person
{
public:
    void writeCode()
    {
        // Specialized behavior
    }
};
```

### Polymorphism

Polymorphism allows related types to provide different implementations through a common interface.

```cpp
class Shape
{
public:
    virtual double area() const = 0;

    virtual ~Shape() = default;
};

class Rectangle : public Shape
{
private:
    double _width;
    double _height;

public:
    Rectangle(double width, double height)
        : _width(width), _height(height)
    {
    }

    double area() const override
    {
        return _width * _height;
    }
};
```

The examples in this section are simplified illustrations of the corresponding principles.

---

## Technical Skills Demonstrated

### C++ Programming

- Class and object creation.
- Member variables and member functions.
- Public, private, and protected access.
- Constructors and destructors.
- Constructor and function overloading.
- Static data members and member functions.
- Getters and setters.
- Enumerations.
- Nested classes and structures.
- Friend classes and functions.
- Pointers and references.
- Object assignment.
- Object collections.

### Object-Oriented Design

- Encapsulation.
- Abstraction.
- Inheritance.
- Polymorphism.
- Abstract classes.
- Interface-based design.
- Class specialization.
- Object state management.
- Code reusability.
- Separation of responsibilities.

### Memory and Object Management

- Automatic storage duration.
- Dynamic memory allocation.
- Object lifetime.
- Passing objects by value.
- Passing objects by reference.
- Objects in arrays.
- Objects in vectors.
- Dynamic arrays.
- Constructor-based initialization.
- Manual memory allocation and deallocation.

### Algorithms and Problem Solving

- String parsing.
- Text transformation.
- Character classification.
- Counting algorithms.
- Calendar calculations.
- Leap-year algorithms.
- Date arithmetic.
- Date comparison.
- Boundary handling.
- Business-day calculations.

### Software Organization

- Header files.
- Header-only libraries.
- Include dependencies.
- Independent project organization.
- Reusable software components.
- Modular implementation.
- Technical documentation.
- Version control.

---

## Technologies and Tools

| Technology | Purpose |
|---|---|
| C++ | Primary programming language |
| C++ Standard Library | Strings, containers, time utilities, and input/output |
| Microsoft Visual C++ | Compilation of Microsoft-specific language extensions |
| Visual Studio Code | Source code editing and project organization |
| Git | Version control |
| GitHub | Repository hosting |
| Markdown | Technical documentation |
| Mermaid | Architecture and algorithm visualization |
| Windows Command Prompt | Command-line Git operations |

---

## Getting Started

### Prerequisites

- A C++ development environment.
- A compatible C++ compiler.
- Git for cloning the repository.
- A source code editor or IDE.

Microsoft Visual C++ is recommended for examples that use Microsoft-specific property declarations.

### Clone the Repository

Copy the repository's HTTPS URL from the GitHub Code menu.

Run:

```bash
git clone <repository-url>
```

Navigate to the repository directory:

```bash
cd cpp-oop-concept-projects
```

### Explore the Concepts

Open any numbered concept directory.

Depending on the topic, the directory may contain:

- C++ source files.
- Header files.
- Technical notes.
- Subdirectories for individual concepts.

Read the corresponding documentation before or alongside the implementation.

### Explore the Projects

Navigate to one of the project directories.

For example:

```bash
cd project_05_date_library
```

Review the project README for its implementation details, usage examples, dependencies, and known limitations.

### Compile a Library Demonstration

Using the Visual Studio Developer Command Prompt:

```cmd
cl /EHsc /std:c++17 main.cpp
```

Run the generated executable:

```cmd
main.exe
```

This command is an example for projects containing a compatible main.cpp entry point.

### Independent Compilation

The repository contains multiple independent examples and applications, many of which define their own main function.

It is not intended to be compiled as a single executable.

Compile each selected example or project independently.

---

## Compiler Compatibility

Most concepts are based on standard C++ language features.

However, some implementations use Microsoft-specific extensions.

For example:

```cpp
__declspec(property(get = getValue, put = setValue))
```

Some source files also contain:

```cpp
#pragma warning(disable : 4996)
```

These features are associated with the Microsoft Visual C++ compiler.

Examples using these extensions may require modification before compilation with GCC, Clang, or other compilers that do not support them.

The repository has not been independently verified across multiple compilers or operating systems.

---

## Documentation

Technical documentation is an essential part of this repository.

The documentation is organized into three levels.

```mermaid
flowchart TD
    A["Repository README.md"] --> B["Concept Documentation"]
    A --> C["Project Documentation"]

    B --> D["notes.md"]
    C --> E["Project README.md"]

    D --> F["Definitions and Explanations"]
    D --> G["Code Examples"]
    D --> H["Expected Behavior"]

    E --> I["Project Architecture"]
    E --> J["Features and Usage"]
    E --> K["Implementation Details"]
    E --> L["Limitations and Improvements"]
```

### Repository-Level Documentation

The main README provides:

- Repository overview.
- Navigation links.
- Concept summaries.
- Project descriptions.
- Development environment information.
- General limitations.

### Concept-Level Documentation

Individual notes may include:

- Technical definitions.
- Concept explanations.
- Source code.
- Practical examples.
- Expected output.
- Comparison tables.
- Memory diagrams.
- Common misconceptions.
- Best practices.
- Key takeaways.

### Project-Level Documentation

Project documentation describes relevant implementation details, including:

- Project objectives.
- Architecture.
- Class design.
- Public interfaces.
- Algorithms.
- Usage examples.
- Build instructions.
- Complexity analysis.
- Known limitations.
- Suggested test cases.
- Future improvements.

The level of detail varies according to the complexity of each project.

Expected outputs and suggested test cases should not be interpreted as evidence of completed automated testing.

---

## Design and Development Practices

The repository emphasizes the following development practices:

### Clear Organization

Related concepts and implementations are grouped into dedicated directories.

### Meaningful Naming

Directory names, file names, and commit messages describe their intended purpose.

### Modular Development

Independent examples and reusable classes are separated into appropriate components.

### Code Reusability

Common functionality is organized into reusable methods and libraries.

### Progressive Implementation

The implementations progress from fundamental concepts toward more comprehensive applications.

### Technical Documentation

Important concepts, algorithms, design decisions, and limitations are documented alongside the source code.

### Version Control

Git is used to maintain development history and organize changes.

Representative commit messages include:

```text
Add lesson: Classes and Objects
Add lesson: Access Specifiers
Add lesson: Polymorphism
Add lesson: This Pointer
Add lesson: Class vs Structure

Add project: Calculator
Add project: String Library
Add project: Date Library
```

---

## Known Limitations

This repository represents an initial educational implementation of C++ object-oriented programming concepts.

The source code is preserved to reflect the development process and provide a foundation for future improvement.

Some implementations contain known defects, edge cases, or design limitations.

These include:

- Incomplete input validation.
- Boundary-handling defects.
- Inconsistent method interfaces.
- Limited const correctness.
- Microsoft-specific compiler extensions.
- Manual memory management in selected examples.
- Numeric range limitations.
- Header dependency and namespace considerations.
- Algorithmic performance limitations.
- Incomplete automated test coverage.

The String Library and Date Library documentation contain more detailed descriptions of their known implementation issues.

The repository should not be considered a production-ready software package.

---

## Future Improvements

Potential future improvements include:

### Code Quality

- Improve input validation and error handling.
- Correct documented implementation defects.
- Apply consistent naming conventions.
- Improve const correctness.
- Use constructor initializer lists where appropriate.
- Reduce duplicated implementation logic.

### Modern C++

- Introduce RAII-based resource management.
- Replace unnecessary raw pointers with appropriate alternatives.
- Use smart pointers where dynamic ownership is required.
- Apply suitable standard-library containers and algorithms.
- Improve compiler portability.
- Explore modern C++ language features.

### Software Architecture

- Improve separation between interfaces and implementations.
- Introduce shared library components.
- Reduce dependency duplication.
- Define more consistent public APIs.
- Improve class invariants and state validation.

### Testing and Build Automation

- Introduce automated unit tests.
- Add regression tests for documented defects.
- Add boundary-value tests.
- Introduce CMake build configurations.
- Add continuous integration workflows.
- Verify compatibility across multiple compilers.

### Project Development

- Extend existing libraries.
- Develop more comprehensive object-oriented applications.
- Apply reusable components to larger software systems.
- Explore additional software design principles and patterns.

---

## Repository Status

### Completed

- [x] 14 object-oriented programming concept sections.
- [x] 5 practical projects.
- [x] C++ source code organization.
- [x] Concept-level technical documentation.
- [x] Project-level technical documentation.
- [x] String-processing library implementation.
- [x] Date-processing library implementation.
- [x] Git version control.
- [x] GitHub repository organization.

### Potential Future Enhancements

- [ ] Correct documented implementation defects.
- [ ] Automated unit testing.
- [ ] Cross-compiler compatibility verification.
- [ ] Modern C++ refactoring.
- [ ] Automated build configuration.
- [ ] Continuous integration.

The initial scope of the repository is complete.

Further development may focus on improving correctness, maintainability, portability, and software engineering practices.

---

## Conclusion

This repository brings together C++ object-oriented programming concepts, practical implementations, reusable libraries, and technical documentation in a structured environment.

It demonstrates the progression from fundamental class design to more comprehensive object-oriented software components.

The knowledge and implementations documented here establish a foundation for developing larger C++ applications, exploring software architecture, and applying more advanced software engineering principles.

---
