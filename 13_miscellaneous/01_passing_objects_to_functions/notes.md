
# Passing Objects to Functions (ByRef/ByVal)

## 1. Introduction

In C++, classes are user-defined types, and objects are instances of those types.

Objects can be used in many of the same ways as fundamental and standard library types such as `int`, `bool`, and `std::string`.

Depending on their type and supported operations, objects can be:

- Created and stored in variables.
- Passed as arguments to functions.
- Returned from functions.
- Copied or moved.
- Stored in arrays and containers.

This lesson focuses on passing objects to functions by value and by reference.

### Main Idea

**The way an object is passed to a function determines whether the function receives a separate object or accesses the original object.**

---

## 2. Classes and Objects as Types and Instances

Consider the following class:

```cpp
class ClassA
{
public:
    int x;

    void print()
    {
        cout << "The value of x = " << x << endl;
    }
};
```

An object can be created from this class:

```cpp
ClassA classA;
```

### Terminology

| Expression | Meaning |
|---|---|
| `ClassA` | User-defined class type |
| `classA` | Object of type ClassA |
| `classA.x` | Data member of the object |
| `classA.print()` | Member function call |

### Comparison with Other Types

```cpp
int number = 50;
bool isActive = true;
string name = "Fadi";

ClassA classA;
classA.x = 50;
```

The class type can be used to declare variables and function parameters, just like other types.

### Key Principle

A class defines a type, while an object is an instance of that type.

---

## 3. Ways of Passing Objects to Functions

C++ provides several ways to pass objects to functions.

| Method | Parameter Syntax |
|---|---|
| Pass by Value | `ClassA obj` |
| Pass by Reference | `ClassA& obj` |
| Pass by Const Reference | `const ClassA& obj` |
| Pass by Pointer | `ClassA* obj` |

Each method has different implications for object copying, modification, and performance.

---

## 4. Pass by Value

Pass by Value means that the function receives its own object parameter.

When an existing object is passed by value, the parameter is normally initialized by copying that object.

### Syntax

```cpp
void functionName(ClassA obj)
{
    // Function body
}
```

### Original Lesson Example

```cpp
void func1(ClassA classA)
{
    classA.x = 100;
}
```

### Function Call

```cpp
ClassA classA;
classA.x = 50;

func1(classA);
```

### What Happens?

1. The original object contains `x = 50`.
2. The original object is passed to `func1()`.
3. A separate parameter object is initialized from the original object.
4. The function changes the copied object's `x` to `100`.
5. The original object's `x` remains `50`.
6. The parameter object is destroyed when its lifetime ends.

### Visual Representation

```mermaid
flowchart TD
    A["Original Object: x = 50"]
    B["func1(ClassA classA)"]
    C["Copied Object: x = 50"]
    D["Copied Object: x = 100"]
    E["Original Object: x = 50"]

    A --> B
    B -->|"Copy construction"| C
    C -->|"Modify copy"| D
    D -->|"Function completes"| E
```

### Key Principle

**Modifying the copied object's ordinary data members does not modify the corresponding members of the original object in this example.**

---

## 5. Understanding Object Copying

When an existing object is passed by value, a copy constructor is normally used to initialize the function parameter.

### Example

```cpp
ClassA original;
original.x = 50;

ClassA copy = original;
```

The copied object initially contains the same value.

```cpp
copy.x = 100;
```

### Result

```text
original.x = 50
copy.x = 100
```

The two objects are independent in this example.

### Implicit Copy Constructor

Because the original `ClassA` does not define its own copy constructor, the compiler implicitly provides one.

For this class, copying the object copies its integer data member.

### Important Note

Copying an object does not always guarantee complete independence of all associated resources.

For example, if a class contains pointers or shared resources, copying the object may still allow both objects to access the same underlying resource.

This depends on the class's copy semantics.

---

## 6. Pass by Reference

Pass by Reference allows a function to access an existing object without creating a separate object copy.

A reference acts as an alias for an existing object.

### Syntax

```cpp
void functionName(ClassA& obj)
{
    // Function body
}
```

The `&` symbol in the parameter declaration indicates an lvalue reference.

### Original Lesson Example

```cpp
void func2(ClassA& classA)
{
    classA.x = 200;
}
```

### Function Call

```cpp
ClassA classA;
classA.x = 50;

func2(classA);
```

### What Happens?

1. The original object contains `x = 50`.
2. The object is passed to `func2()`.
3. The reference parameter binds to the original object.
4. No separate ClassA object is created.
5. The function changes the original object's `x` to `200`.
6. The updated value remains after the function completes.

### Visual Representation

```mermaid
flowchart TD
    A["classA in main()"]
    B["Reference parameter in func2()"]
    C["Same Object: x = 50"]
    D["Same Object: x = 200"]

    A --> C
    B --> C
    C -->|"Modify through reference"| D
```

### Key Principle

**Changes made to an object's ordinary data members through a non-const reference affect the original object.**

---

## 7. Pass by Value vs. Pass by Reference

### Pass by Value

```cpp
void func1(ClassA classA)
{
    classA.x = 100;
}
```

The function modifies its own parameter object.

### Pass by Reference

```cpp
void func2(ClassA& classA)
{
    classA.x = 200;
}
```

The function modifies the original object.

### Comparison

| Feature | Pass by Value | Pass by Reference |
|---|---|---|
| Parameter syntax | `ClassA obj` | `ClassA& obj` |
| Separate parameter object | Yes | No |
| Object copying in this example | Yes | No |
| Accesses original object directly | No | Yes |
| Modifies original object's x | No | Yes |
| Copying overhead | Possible | Avoided |
| Suitable for independent modifications | Yes | No |
| Suitable for modifying the original | No | Yes |

### Important Note

The function call syntax is identical:

```cpp
func1(classA);
func2(classA);
```

The difference is determined by the function's parameter declaration.

---

## 8. Understanding References and Object Identity

A reference provides another name for an existing object.

### Example

```cpp
ClassA original;
original.x = 50;

ClassA& reference = original;

reference.x = 200;
```

### Result

```text
original.x = 200
reference.x = 200
```

Both names refer to the same object.

### Address Demonstration

```cpp
cout << &original << endl;
cout << &reference << endl;
```

Both expressions produce the address of the same object.

### Visual Representation

```mermaid
flowchart LR
    A["original"]
    B["reference"]
    C["ClassA Object: x = 200"]

    A --> C
    B --> C
```

### Key Principle

A reference is an alias, not an independent copy of an object.

---

## 9. Pass by Const Reference

Sometimes a function needs to access an object without modifying it or creating a copy.

This can be achieved using a const reference.

### Syntax

```cpp
void functionName(const ClassA& obj)
{
    // Read-only access through obj
}
```

### Example

```cpp
void func3(const ClassA& classA)
{
    cout << classA.x << endl;
}
```

### Benefits

- Avoids unnecessary object copying.
- Provides access to the original object.
- Prevents modification of ordinary non-mutable members through the reference.
- Clearly communicates read-only intent.
- Can improve efficiency when working with large objects.

### Invalid Example

```cpp
void func3(const ClassA& classA)
{
    classA.x = 300;
}
```

This produces a compilation error because the function attempts to modify a non-mutable member through a const reference.

### Important Note

A const reference does not necessarily make the original object permanently immutable.

The original object may still be modified through another valid non-const reference or through its original variable.

---

## 10. Const Reference and Const Member Functions

When an object is accessed through a const reference, its non-static member functions generally need to be const-qualified to be called through that reference.

### Original Member Function

```cpp
void print()
{
    cout << "The value of x = " << x << endl;
}
```

The original function does not modify the object's state, but it is not declared as a const member function.

Therefore, the following example does not compile with the original definition:

```cpp
void display(const ClassA& classA)
{
    classA.print();
}
```

### Improved Member Function

```cpp
void print() const
{
    cout << "The value of x = " << x << endl;
}
```

Now the following function is valid:

```cpp
void display(const ClassA& classA)
{
    classA.print();
}
```

### Key Principle

**Use const member functions for operations that are not intended to modify the object's state.**

---

## 11. Performance Considerations

Passing objects by value can introduce copying overhead.

The cost depends on the size of the object and the behavior of its copy constructor.

### Example of a Larger Object

```cpp
#include <string>
#include <vector>

class Employee
{
public:
    std::string name;
    std::vector<int> records;
};
```

### Pass by Value

```cpp
void processEmployee(Employee employee)
{
    // Work with a separate object
}
```

Passing an existing Employee object by value may require copying its string and vector members.

### Pass by Const Reference

```cpp
void processEmployee(const Employee& employee)
{
    // Read the original object without copying it
}
```

This avoids copying the Employee object and its member containers.

### Is Pass by Reference Always Faster?

No.

For small and inexpensive-to-copy types, passing by value can be equally efficient or more efficient.

### Examples

| Type | Common Parameter Choice for Read-Only Access |
|---|---|
| `int` | Pass by Value |
| `bool` | Pass by Value |
| `double` | Pass by Value |
| `std::string` | Pass by Const Reference |
| Large `std::vector` | Pass by Const Reference |
| Large custom class | Pass by Const Reference |

These are general guidelines, not absolute rules.

### Key Principle

Choose a parameter-passing method according to the function's purpose, object size, copy cost, and ownership requirements.

---

## 12. Additional Use Case — Passing Objects by Pointer

Objects can also be accessed through pointer parameters.

### Example

```cpp
void func4(ClassA* classA)
{
    if (classA != nullptr)
    {
        classA->x = 300;
    }
}
```

### Function Call

```cpp
ClassA classA;
classA.x = 50;

func4(&classA);
```

### Result

```text
classA.x = 300
```

The pointer provides access to the original object.

The pointer itself is passed by value, but the pointed-to object is not copied.

### Reference vs. Pointer

| Feature | Reference | Pointer |
|---|---|---|
| Parameter syntax | `ClassA& obj` | `ClassA* obj` |
| Function call | `func(obj)` | `func(&obj)` |
| Member access | `obj.x` | `obj->x` |
| Can represent a null argument | No valid null reference | Yes |
| Can be reassigned to another object | No | Yes |
| Copies the underlying object | No | No |

---

## 13. Returning Objects from Functions

Objects can also be returned from functions.

### Example

```cpp
ClassA createObject()
{
    ClassA obj;
    obj.x = 500;

    return obj;
}
```

### Usage

```cpp
ClassA classA = createObject();

classA.print();
```

### Expected Output

```text
The value of x = 500
```

Modern C++ supports efficient object return through mechanisms such as copy elision and move semantics.

Returning an object by value does not necessarily require an additional copy.

### Important Warning

Never return a reference to a local object whose lifetime ends when the function returns.

### Invalid Lifetime Example

```cpp
ClassA& createObject()
{
    ClassA obj;
    obj.x = 500;

    return obj;
}
```

The returned reference becomes dangling because the local object no longer exists.

Accessing the destroyed object through that reference results in undefined behavior.

---

## 14. Original Lesson Code

```cpp
#include <iostream>

using namespace std;

class ClassA
{

public:
    int x;

    void print()
    {
        cout << "The value of x = " << x << endl;
    }

};

// 1- call by value. object sent by value, any updated will not be reflected on the original object.
void func1(ClassA classA)
{
    classA.x = 100;
}

// 2- call be reference. object sent by reference, any updated will be reflected on the original object.
void func2(ClassA& classA)
{
    classA.x = 200;
}

int main()
{
    ClassA classA;

    classA.x = 50;
    classA.print();

    cout << "\nAfter calling func1 By Value: \n";
    func1(classA);
    classA.print();

    cout << "\nAfter calling func2 By Reference: \n";
    func2(classA);
    classA.print();

    return 0;
}
```

The original implementation is preserved for educational purposes.

---

## 15. Expected Output

```text
The value of x = 50

After calling func1 By Value:
The value of x = 50

After calling func2 By Reference:
The value of x = 200
```

### Output Explanation

#### Initial Value

```cpp
classA.x = 50;
classA.print();
```

The original object's data member is assigned the value `50`.

#### After Calling func1()

```cpp
func1(classA);
classA.print();
```

The function modifies its own copied object.

The original object's value remains `50`.

#### After Calling func2()

```cpp
func2(classA);
classA.print();
```

The function modifies the original object through a reference.

The original object's value becomes `200`.

### Value Tracking

| Execution Stage | Original x | Copied x |
|---|---:|---:|
| Initial assignment | 50 | N/A |
| Enter func1() | 50 | 50 |
| Modify copy inside func1() | 50 | 100 |
| Exit func1() | 50 | N/A |
| Enter func2() | 50 | N/A |
| Modify original inside func2() | 200 | N/A |
| Exit func2() | 200 | N/A |

---

## 16. Complete Program Execution Flow

```mermaid
flowchart TD
    A["Start Program"]
    B["Create ClassA Object"]
    C["Assign x = 50"]
    D["Print x = 50"]
    E["Call func1 by Value"]
    F["Create Parameter Copy"]
    G["Set Copied x = 100"]
    H["Return from func1"]
    I["Print Original x = 50"]
    J["Call func2 by Reference"]
    K["Bind Reference to Original Object"]
    L["Set Original x = 200"]
    M["Return from func2"]
    N["Print Original x = 200"]
    O["End Program"]

    A --> B --> C --> D
    D --> E --> F --> G --> H --> I
    I --> J --> K --> L --> M --> N --> O
```

---

## 17. Choosing the Appropriate Passing Method

The appropriate method depends on what the function needs to accomplish.

```mermaid
flowchart TD
    A["Choose Parameter Passing Method"]
    B{"Does the function need to modify the original object?"}
    C["Pass by Reference"]
    D{"Does the function need its own independent object?"}
    E["Pass by Value"]
    F{"Is the object inexpensive to copy?"}
    G["Pass by Value may be appropriate"]
    H["Pass by Const Reference"]

    A --> B
    B -->|Yes| C
    B -->|No| D
    D -->|Yes| E
    D -->|No| F
    F -->|Yes| G
    F -->|No| H
```

### Practical Guidelines

| Requirement | Recommended Method |
|---|---|
| Modify the original object | Pass by Reference |
| Read a large object without copying | Pass by Const Reference |
| Work with an independent object | Pass by Value |
| Pass a small fundamental type | Usually Pass by Value |
| Represent an optional object | Pointer may be appropriate |

---

## 18. Best Practices

### 1. Avoid Unnecessary Object Copies

Prefer const references for large objects when only read access is required.

```cpp
void display(const ClassA& obj);
```

### 2. Use Non-Const References for Intentional Modification

```cpp
void update(ClassA& obj);
```

The parameter declaration communicates that the function may modify the original object.

### 3. Use Pass by Value When Independence Is Required

```cpp
void process(ClassA obj);
```

This provides a separate parameter object.

### 4. Use Const Member Functions

```cpp
void print() const
{
    cout << x << endl;
}
```

This allows the function to be called on const objects and through const references.

### 5. Initialize Data Members

The original example assigns `x` before reading it.

In general, default member initialization can help prevent accidental use of uninitialized values.

```cpp
class ClassA
{
public:
    int x = 0;
};
```

### 6. Apply Encapsulation in Real Projects

Public data members are used in the original lesson for simplicity.

In larger applications, private data members and controlled public interfaces are often preferred.

### 7. Write Clear Comments

Improved comments for the original functions:

```cpp
// Pass by Value.
// Changes to the copied object's x do not affect the original object.
void func1(ClassA classA)
{
    classA.x = 100;
}

// Pass by Reference.
// Changes to x affect the original object.
void func2(ClassA& classA)
{
    classA.x = 200;
}
```

These improvements are optional and do not change the original lesson's behavior.

---

## 19. Common Misunderstandings

### Misunderstanding 1

"Objects cannot be passed to functions like ordinary variables."

**Correction:**

Objects can be passed to functions using supported parameter-passing methods.

### Misunderstanding 2

"Objects are user-defined data types."

**Correction:**

Classes define user-defined types. Objects are instances of those types.

### Misunderstanding 3

"Pass by Reference creates another object."

**Correction:**

A reference binds to an existing object without creating a separate object copy.

### Misunderstanding 4

"Pass by Value always makes every associated resource independent."

**Correction:**

The parameter is a separate object, but associated resources may still be shared depending on the class's copy semantics.

### Misunderstanding 5

"Pass by Reference is always faster."

**Correction:**

References avoid object copying, but actual performance depends on the type, compiler, and operation.

### Misunderstanding 6

"Const Reference creates a constant copy."

**Correction:**

A const reference provides access to an existing object without creating a separate object copy in this example.

### Misunderstanding 7

"Const Reference makes the original object permanently constant."

**Correction:**

It restricts modification through that reference. Other valid non-const access paths may still modify the object.

### Misunderstanding 8

"Returning an object by value always creates an additional copy."

**Correction:**

Modern C++ can avoid additional copies through copy elision and move semantics.

---

## 20. Key Takeaways

1. Classes are user-defined types.
2. Objects are instances of types.
3. Objects can be passed to and returned from functions.
4. Passing an existing object by value normally creates a separate parameter object.
5. Pass by Reference provides access to the original object.
6. Modifying an object through a non-const reference affects the original object.
7. Const references provide read-only access to ordinary non-mutable members through the reference.
8. References avoid unnecessary object copying.
9. Pass by Value is often appropriate for small, inexpensive-to-copy types.
10. Const member functions support access through const references.
11. Object copying behavior depends on the class's copy semantics.
12. Parameter-passing methods should be selected according to function requirements.

---

## 21. Simple Summary

- Classes define user-defined types, and objects are instances of those types.
- Objects can be passed to functions like other data types.
- Objects can be passed by value or by reference.
- Passing an existing object by value normally creates a copy.
- Passing by reference allows access to the original object without copying it.
- Passing large objects by reference can improve efficiency.
- Const references are recommended when copying is unnecessary and modification is not required.
- Objects can also be returned from functions.

### Final Principle

**Pass by Value when an independent object is needed, Pass by Reference when the original object must be modified, and Pass by Const Reference when efficient read-only access is required.**


