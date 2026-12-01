# Class vs Structure in C++

## 1. Overview

Classes and structures are fundamental user-defined types in C++.

Both allow developers to combine data and behavior into a single type.

Although they are commonly used for different design purposes, they provide nearly identical language capabilities.

The primary language-level differences are:

- Default member access.
- Default inheritance access.

---

## 2. Historical Background

C++ originated as an extension of the C programming language and introduced additional programming capabilities, including direct support for object-oriented programming.

C and C++ both support structures, but their capabilities differ.

### Structures in C

Structures in C are primarily used to group related data.

```c
struct Person
{
    int id;
    int age;
};
```

C structures can contain:

- Data members.
- Arrays.
- Pointers.
- Function pointers.
- Other structures.

However, C does not directly support:

- Member functions.
- Constructors.
- Destructors.
- Access specifiers.
- Class inheritance.
- Virtual member functions.

Some object-oriented patterns can still be implemented manually in C.

### Structures in C++

C++ extends the capabilities of structures to support both data and behavior.

```cpp
struct Person
{
    int id;
    int age;

    void print()
    {
        cout << id << endl;
        cout << age << endl;
    }
};
```

Unlike C structures, C++ structures can participate directly in object-oriented programming.

---

## 3. What Is a Structure?

A structure is a user-defined type declared using the `struct` keyword.

```cpp
struct Point
{
    int x;
    int y;
};
```

Structures are commonly used to represent related data with a simple and transparent interface.

Examples include:

- Coordinates.
- Configuration settings.
- Records.
- Colors.
- Dimensions.
- Data transfer objects.
- Function results.

However, structures are not limited to small or data-only types.

---

## 4. What Is a Class?

A class is a user-defined type declared using the `class` keyword.

```cpp
class BankAccount
{
private:
    double _balance = 0;

public:
    double getBalance()
    {
        return _balance;
    }
};
```

Classes are commonly used when an object needs:

- Encapsulated internal state.
- Controlled access to data.
- Business logic.
- State validation.
- Behavioral responsibilities.
- Invariant enforcement.

These are design conventions rather than exclusive capabilities of the `class` keyword.

---

## 5. Fundamental Differences

| Feature | Structure | Class |
|---|---|---|
| Declaration keyword | struct | class |
| Default member access | public | private |
| Default inheritance access | public | private |
| Data members | Supported | Supported |
| Member functions | Supported | Supported |
| Constructors | Supported | Supported |
| Destructors | Supported | Supported |
| Access specifiers | Supported | Supported |
| Encapsulation | Supported | Supported |
| Abstraction | Supported | Supported |
| Inheritance | Supported | Supported |
| Polymorphism | Supported | Supported |
| Static members | Supported | Supported |
| Friend functions | Supported | Supported |
| Friend classes | Supported | Supported |
| Nested types | Supported | Supported |
| Operator overloading | Supported | Supported |
| Templates | Supported | Supported |
| Automatic storage | Supported | Supported |
| Dynamic storage | Supported | Supported |
| Value semantics | Supported | Supported |
| Reference-based usage | Supported | Supported |

Both are class types in the C++ type system.

---

## 6. Default Member Access

The first fundamental difference is the default accessibility of members.

### Structure

```cpp
struct Point
{
    int x;
    int y;
};
```

The members are public by default.

Therefore, the following code is valid:

```cpp
Point point;

point.x = 10;
point.y = 20;
```

### Class

```cpp
class Point
{
    int x;
    int y;
};
```

The members are private by default.

Therefore, the following code is invalid:

```cpp
Point point;

point.x = 10; // Compilation error
point.y = 20; // Compilation error
```

The members cannot be accessed directly from outside the class.

---

## 7. Explicit Access Specifiers

Both classes and structures support:

- public
- private
- protected

The default access level can be overridden explicitly.

### Structure with Private Members

```cpp
struct Person
{
private:
    int _id = 10;

public:
    int getId() const
    {
        return _id;
    }
};
```

### Class with Public Members

```cpp
class Person
{
public:
    int id = 10;
};
```

These examples demonstrate that structures are not required to expose their data publicly, and classes are not required to hide their data privately.

---

## 8. Equivalent Definitions

The following two definitions provide equivalent member accessibility and behavior.

### Structure Definition

```cpp
struct Point
{
    int x;
    int y;

    void print()
    {
        cout << x << ", " << y << endl;
    }
};
```

### Class Definition

```cpp
class Point
{
public:
    int x;
    int y;

    void print()
    {
        cout << x << ", " << y << endl;
    }
};
```

These are alternative definitions and should not be declared with the same name in the same scope.

The explicit `public` access specifier makes the class interface equivalent to the structure interface.

---

## 9. Default Inheritance Access

The second fundamental difference is the default inheritance access level.

### Structure Inheritance

```cpp
struct Base
{
    int value = 10;
};

struct Derived : Base
{
};
```

The inheritance is public by default.

This is equivalent to:

```cpp
struct Derived : public Base
{
};
```

### Class Inheritance

```cpp
class Base
{
public:
    int value = 10;
};

class Derived : Base
{
};
```

The inheritance is private by default.

This is equivalent to:

```cpp
class Derived : private Base
{
};
```

### Inheritance Comparison

| Declaration | Default Inheritance |
|---|---|
| struct Derived : Base | public |
| class Derived : Base | private |
| struct Derived : public Base | public |
| class Derived : public Base | public |
| struct Derived : protected Base | protected |
| class Derived : protected Base | protected |
| struct Derived : private Base | private |
| class Derived : private Base | private |

Explicit inheritance access is recommended when it improves clarity.

---

## 10. Inheritance Access Diagram

```mermaid
flowchart TD
    A["Base Class"] --> B["Derived struct"]
    A --> C["Derived class"]
    B --> D["Public Inheritance by Default"]
    C --> E["Private Inheritance by Default"]
    D --> F["Can Be Overridden Explicitly"]
    E --> F
```

The default inheritance access depends on the keyword used to declare the derived type, not the base type.

For example:

```cpp
class Base
{
public:
    int value = 10;
};

struct Derived : Base
{
};
```

The inheritance is public because the derived type is declared using `struct`.

---

## 11. Constructors

A common misconception is that structures support only parameterized constructors.

In C++, both classes and structures support the same constructor mechanisms.

These include:

- Default constructors.
- Parameterized constructors.
- Copy constructors.
- Move constructors.
- Delegating constructors.
- Explicit constructors.

### Structure with Multiple Constructors

```cpp
struct Point
{
    int x;
    int y;

    Point()
        : x(0), y(0)
    {
    }

    Point(int x, int y)
        : x(x), y(y)
    {
    }

    Point(const Point& other) = default;

    Point(Point&& other) = default;
};
```

Usage:

```cpp
Point point1;
Point point2(10, 20);
Point point3(point2);
```

The structure supports default construction, parameterized construction, and copy construction.

It also explicitly declares a move constructor.

### Class with Multiple Constructors

```cpp
class Point
{
public:
    int x;
    int y;

    Point()
        : x(0), y(0)
    {
    }

    Point(int x, int y)
        : x(x), y(y)
    {
    }
};
```

There is no constructor restriction based solely on whether the type is declared using `struct` or `class`.

---

## 12. Destructors

Both classes and structures support destructors.

```cpp
struct Example
{
    Example()
    {
        cout << "Constructor called" << endl;
    }

    ~Example()
    {
        cout << "Destructor called" << endl;
    }
};
```

Usage:

```cpp
int main()
{
    Example object;

    return 0;
}
```

Expected output:

```text
Constructor called
Destructor called
```

Destructors are invoked according to the object's lifetime and storage duration.

The same lifetime rules apply to classes and structures.

---

## 13. Memory Allocation

Another common misconception is that structures are stored on the stack while classes are stored on the heap.

This distinction does not exist in C++.

Both types can have:

- Automatic storage duration.
- Dynamic storage duration.
- Static storage duration.
- Thread storage duration.

The storage duration depends on how and where the object is created.

The C++ standard defines storage duration rather than requiring a specific physical stack or heap implementation.

---

## 14. Automatic Storage Duration

```cpp
struct Point
{
    int x;
    int y;
};

class Person
{
public:
    int id;
};
```

Objects declared as ordinary local variables:

```cpp
int main()
{
    Point point;
    Person person;

    point.x = 10;
    point.y = 20;

    person.id = 100;

    return 0;
}
```

Both objects have automatic storage duration.

They are typically stored on the stack, although the actual implementation is determined by the compiler.

Their lifetimes normally end when execution leaves the enclosing scope.

---

## 15. Dynamic Storage Duration

Both structures and classes can be dynamically allocated.

```cpp
int main()
{
    Point* point = new Point{10, 20};
    Person* person = new Person{100};

    delete point;
    delete person;

    return 0;
}
```

Both dynamically allocated objects have dynamic storage duration.

They are typically allocated in heap memory.

The local pointer variables themselves have automatic storage duration.

### Memory Allocation Diagram

```mermaid
flowchart TD
    A["C++ Object Types"] --> B["struct"]
    A --> C["class"]
    B --> D["Automatic Storage"]
    B --> E["Dynamic Storage"]
    C --> D
    C --> E
    D --> F["Ordinary Local Objects"]
    E --> G["Dynamically Allocated Objects"]
```

Modern C++ generally recommends RAII and smart pointers instead of manually managing dynamic memory using raw `new` and `delete`.

---

## 16. Static Storage Duration

Both classes and structures can also be used to create objects with static storage duration.

```cpp
static Point point;
static Person person;
```

These objects have storage that lasts for the duration of the program.

This further demonstrates that storage duration is independent of the declaration keyword.

---

## 17. Value Semantics and Reference-Based Usage

In C++, structures are not exclusively value types, and classes are not exclusively reference types.

Both can be copied, passed by reference, or accessed through pointers.

### Passing a Structure by Value

```cpp
void modify(Point point)
{
    point.x = 100;
}
```

The function receives a copy of the original object.

### Passing a Structure by Reference

```cpp
void modify(Point& point)
{
    point.x = 100;
}
```

The function modifies the original object.

### Passing a Class by Value

```cpp
void modify(Person person)
{
    person.id = 100;
}
```

The function receives a copy of the original object.

### Passing a Class by Reference

```cpp
void modify(Person& person)
{
    person.id = 100;
}
```

The function modifies the original object.

These examples assume that the relevant types are copyable.

Classes and structures can also define custom copy behavior or disable copying entirely.

---

## 18. Object Size and Performance

The `struct` and `class` keywords do not independently determine object size or performance.

Object size depends on factors such as:

- Non-static data members.
- Data member types.
- Alignment requirements.
- Padding.
- Base class subobjects.
- Virtual function implementation details.
- Compiler and platform characteristics.

Example:

```cpp
struct PointStruct
{
    int x;
    int y;
};

class PointClass
{
public:
    int x;
    int y;
};
```

Object sizes can be inspected using:

```cpp
cout << sizeof(PointStruct) << endl;
cout << sizeof(PointClass) << endl;
```

These equivalent definitions normally have identical object sizes on the same implementation.

The exact size depends on the compiler and platform.

A structure is not automatically smaller or faster than a class.

---

## 19. Object-Oriented Programming Support

Both classes and structures support the fundamental principles of object-oriented programming.

### Encapsulation

```cpp
struct Account
{
private:
    double _balance = 0;

public:
    void deposit(double amount)
    {
        if (amount > 0)
            _balance += amount;
    }

    double getBalance() const
    {
        return _balance;
    }
};
```

The structure protects its internal data and provides controlled access.

### Abstraction

The caller can deposit money without knowing the internal implementation.

```cpp
Account account;

account.deposit(500);
```

### Inheritance

```cpp
struct Animal
{
    void eat()
    {
        cout << "Eating" << endl;
    }
};

struct Dog : public Animal
{
    void bark()
    {
        cout << "Barking" << endl;
    }
};
```

### Runtime Polymorphism

```cpp
struct Animal
{
    virtual void makeSound() const = 0;

    virtual ~Animal() = default;
};

struct Dog : public Animal
{
    void makeSound() const override
    {
        cout << "Bark" << endl;
    }
};
```

Usage:

```cpp
Dog dog;

Animal& animal = dog;

animal.makeSound();
```

Expected output:

```text
Bark
```

Structures can implement all four fundamental OOP principles.

---

## 20. Aggregate Initialization

Structures are frequently used as aggregates.

```cpp
struct Point
{
    int x;
    int y;
};
```

Aggregate initialization:

```cpp
Point point{10, 20};
```

However, classes can also be aggregates.

```cpp
class Point
{
public:
    int x;
    int y;
};
```

Usage:

```cpp
Point point{10, 20};
```

Whether a type qualifies as an aggregate depends on its definition and the applicable C++ standard.

The `struct` keyword alone does not guarantee that a type is an aggregate.

Similarly, the `class` keyword does not prevent aggregate initialization.

---

## 21. Structures with Member Functions

Structures do not need to be converted into classes simply because they contain member functions.

For example:

```cpp
struct Rectangle
{
    double width;
    double height;

    double area() const
    {
        return width * height;
    }

    double perimeter() const
    {
        return 2 * (width + height);
    }
};
```

Usage:

```cpp
Rectangle rectangle{10, 5};

cout << rectangle.area() << endl;
cout << rectangle.perimeter() << endl;
```

Expected output:

```text
50
30
```

The member functions provide useful operations directly related to the grouped data.

This is a valid and common C++ design.

---

## 22. When to Use a Structure

A structure is often appropriate when:

- The type primarily represents related data.
- Public member access is intentional.
- Data members can vary independently.
- The interface is simple and transparent.
- The type does not need to enforce complex internal invariants.

Examples:

```cpp
struct Coordinates
{
    double latitude;
    double longitude;
};
```

```cpp
struct Color
{
    int red;
    int green;
    int blue;
};
```

```cpp
struct EmployeeRecord
{
    int id;
    string name;
    double salary;
};
```

These are design examples rather than mandatory rules.

A structure can still contain constructors, validation methods, private members, and complex behavior.

---

## 23. When to Use a Class

A class is often appropriate when:

- Internal data requires controlled access.
- The object must maintain valid internal state.
- Operations enforce specific business rules.
- Implementation details should be hidden.
- The public interface represents behavior rather than direct data manipulation.

Example:

```cpp
class BankAccount
{
private:
    double _balance = 0;

public:
    void deposit(double amount)
    {
        if (amount > 0)
            _balance += amount;
    }

    bool withdraw(double amount)
    {
        if (amount <= 0 || amount > _balance)
            return false;

        _balance -= amount;

        return true;
    }

    double getBalance() const
    {
        return _balance;
    }
};
```

The class prevents ordinary callers from directly assigning arbitrary values to its internal balance.

Its public methods control how the state changes.

---

## 24. Understanding Class Invariants

An invariant is a condition that an object is expected to maintain throughout its valid lifetime.

For example, a simplified bank account might require:

```text
Balance >= 0
```

A class can protect this condition by:

- Making the balance private.
- Validating deposit amounts.
- Validating withdrawal amounts.
- Preventing unrestricted external modification.

Structures can enforce the same invariant using private members and controlled public methods.

However, the `class` keyword is commonly preferred when invariant enforcement is central to the type's design.

---

## 25. Design Decision Flow

```mermaid
flowchart TD
    A["Design a User-Defined Type"] --> B{"Is unrestricted public data access appropriate?"}
    B -- Yes --> C["Consider struct"]
    B -- No --> D["Consider class"]
    C --> E["Add related member functions if useful"]
    D --> F["Provide a controlled public interface"]
    E --> G["Choose based on design intent"]
    F --> G
```

This diagram represents a design guideline rather than a language restriction.

---

## 26. Complete Practical Example

```cpp
#include <iostream>

using namespace std;

struct Rectangle
{
    double width;
    double height;

    double area() const
    {
        return width * height;
    }
};

class BankAccount
{
private:
    double _balance = 0;

public:
    void deposit(double amount)
    {
        if (amount > 0)
            _balance += amount;
    }

    bool withdraw(double amount)
    {
        if (amount <= 0 || amount > _balance)
            return false;

        _balance -= amount;

        return true;
    }

    double getBalance() const
    {
        return _balance;
    }
};

int main()
{
    Rectangle rectangle{10, 5};

    cout << "Rectangle Area: "
         << rectangle.area() << endl;

    BankAccount account;

    account.deposit(1000);
    account.withdraw(250);

    cout << "Account Balance: "
         << account.getBalance() << endl;

    return 0;
}
```

### Expected Output

```text
Rectangle Area: 50
Account Balance: 750
```

### Example Explanation

The Rectangle structure represents related geometric data and provides a useful calculation method.

The BankAccount class encapsulates its internal state and controls modifications through public methods.

The distinction is based on design intent, not differences in language capabilities.

---

## 27. C++ and C# Comparison

Some misconceptions about structures and classes originate from applying the rules of other programming languages to C++.

For example, C# distinguishes between value types and reference types using its struct and class declarations.

| Feature | C++ struct | C++ class | C# struct | C# class |
|---|---|---|---|---|
| Type category | Class type | Class type | Value type | Reference type |
| Default member access | Public | Private | Private | Private |
| Instance constructors | Supported | Supported | Supported with language-specific rules | Supported |
| Class inheritance | Supported | Supported | Not supported | Supported |
| Interface implementation | Via inheritance | Via inheritance | Supported | Supported |

Even in C#, describing value types as always stored on the stack and reference types as always stored on the heap is an oversimplification.

Programming language rules should not be transferred between languages without verification.

---

## 28. Common Misconceptions

### Misconception 1

Structures cannot contain member functions.

**Correction:** C++ structures support member functions.

### Misconception 2

Structures only support parameterized constructors.

**Correction:** C++ structures support default, parameterized, copy, move, and other constructor mechanisms.

### Misconception 3

Structures are always stored on the stack.

**Correction:** Structures can have automatic, dynamic, static, or thread storage duration.

### Misconception 4

Classes are always stored on the heap.

**Correction:** Classes can have the same storage durations as structures.

### Misconception 5

Structures are value types and classes are reference types.

**Correction:** Both are class types in C++. Both can be used through values, references, and pointers.

### Misconception 6

Structures cannot support inheritance.

**Correction:** Structures support inheritance, including multiple inheritance.

### Misconception 7

Structures cannot support polymorphism.

**Correction:** Structures support virtual functions and runtime polymorphism.

### Misconception 8

Structures are always smaller and faster.

**Correction:** Object size and performance depend on the implementation and type definition.

### Misconception 9

A structure must become a class when a function is added.

**Correction:** Member functions are fully supported in structures. The choice depends on design intent.

### Misconception 10

Classes are always better for object-oriented programming.

**Correction:** Both structures and classes support object-oriented programming.

### Misconception 11

Only structures support aggregate initialization.

**Correction:** Classes can also qualify as aggregates.

### Misconception 12

The only difference is default member access.

**Correction:** Default inheritance access is also different.

---

## 29. Best Practices

- Prefer `struct` when public data access is intentional.
- Prefer `class` when encapsulation and invariant enforcement are central to the design.
- Use explicit access specifiers when they improve readability.
- Use explicit inheritance access to communicate design intent.
- Do not select a type based on assumptions about stack or heap allocation.
- Do not select a type based solely on its number of data members.
- Do not convert a structure into a class merely because it contains a function.
- Apply const correctness to read-only member functions.
- Use constructor initializer lists where appropriate.
- Prefer RAII for resource management.
- Maintain consistent conventions throughout a codebase.
- Distinguish C++ rules from the rules of other programming languages.

---

## 30. Final Comparison

```mermaid
flowchart TD
    A["C++ User-Defined Class Types"] --> B["struct"]
    A --> C["class"]

    B --> D["Public Members by Default"]
    B --> E["Public Inheritance by Default"]

    C --> F["Private Members by Default"]
    C --> G["Private Inheritance by Default"]

    B --> H["Shared Language Capabilities"]
    C --> H

    H --> I["Constructors and Destructors"]
    H --> J["Data and Member Functions"]
    H --> K["Encapsulation and Abstraction"]
    H --> L["Inheritance and Polymorphism"]
    H --> M["Automatic and Dynamic Storage"]
    H --> N["Value, Reference, and Pointer Usage"]
```

---

## 31. Key Takeaways

- Both `struct` and `class` declare class types in C++.
- Structure members are public by default.
- Class members are private by default.
- Structure inheritance is public by default.
- Class inheritance is private by default.
- Both support the same constructor and destructor mechanisms.
- Both support data members and member functions.
- Both support encapsulation, abstraction, inheritance, and polymorphism.
- Both can be allocated dynamically or created with automatic storage duration.
- Neither keyword independently determines object size or performance.
- Structures are commonly used for transparent data-oriented types.
- Classes are commonly used for types with encapsulated state and controlled behavior.
- These usage patterns are design conventions, not language restrictions.

---

## 32. Final Summary

The fundamental difference between a class and a structure in C++ is their default access control for members and inheritance.

```cpp
struct Example
{
    int value; // Public by default
};
```

```cpp
class Example
{
    int value; // Private by default
};
```

When equivalent access specifiers are explicitly provided, classes and structures offer essentially the same programming capabilities.

The decision to use `struct` or `class` should primarily communicate the intended design of the type.

> Use struct when transparent data access is intentional, and class when controlled state and encapsulation are central to the design.

This is a design guideline, not a limitation of the C++ language.

---

## Related Topics

- Classes and Objects
- Access Specifiers
- Properties
- Encapsulation and Abstraction
- Constructors and Destructors
- Static Members and Methods
- Inheritance
- Polymorphism
- Friend Classes and Functions
- Structures and Nested Classes
- Organizing Code Using Libraries
- This Pointer
- Passing Objects to Functions
- Objects and Vectors
- Objects and Dynamic Arrays
- Object Lifetime and Memory Management

---

## Conclusion

Understanding the similarities and differences between classes and structures completes the foundation of object-oriented programming in C++.

Both are powerful mechanisms for representing data, implementing behavior, organizing software components, and designing reusable types.

Choosing between them is primarily a matter of clear design intent, appropriate access control, and consistent programming conventions.
