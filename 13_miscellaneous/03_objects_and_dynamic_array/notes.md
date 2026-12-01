
# Objects and Dynamic Arrays

## 1. Introduction

In C++, objects of user-defined class types can be stored in both fixed-size arrays and dynamically allocated arrays.

A dynamically allocated array allows the number of objects to be determined during program execution rather than requiring a compile-time array bound.

Dynamic allocation is useful when the required number of objects is not known in advance.

However, when raw pointers are used to own dynamically allocated arrays, the programmer becomes responsible for releasing the allocated memory correctly.

### Main Idea

**Dynamic arrays allow objects to be allocated at runtime, but manually allocated memory must be managed carefully to prevent memory leaks and other memory-related errors.**

---

## 2. Fixed-Size Arrays vs. Dynamic Arrays

Consider the following two declarations:

### Fixed-Size Array

```cpp
ClassA arrA[5];
```

### Dynamically Allocated Array

```cpp
ClassA* arrA = new ClassA[5];
```

Although both declarations provide storage for five ClassA objects, they differ in storage duration, allocation behavior, lifetime, and memory management.

### Comparison

| Feature | Fixed-Size Local Array | Dynamically Allocated Array |
|---|---|---|
| Array bound | Compile-time constant | Can be determined at runtime |
| Storage duration | Automatic | Dynamic |
| Typical memory location | Stack | Heap |
| Contiguous elements | Yes | Yes |
| Automatic destruction at scope exit | Yes | No, with a raw owning pointer |
| Manual deallocation | Not required | Required |
| Can change size after creation | No | No |
| Allocation overhead | Typically lower | Typically higher |
| Memory leak risk from manual allocation | None | Possible |
| Suitable for runtime-determined sizes | No | Yes |

### Important Terminology

The terms Stack and Heap describe common implementation mechanisms.

The C++ language formally describes these concepts using storage durations, including:

- Automatic storage duration.
- Dynamic storage duration.
- Static storage duration.
- Thread storage duration.

A local fixed-size array normally has automatic storage duration, while an array created using `new[]` has dynamic storage duration.

---

## 3. Fixed-Size Arrays of Objects

A fixed-size local array can be declared as follows:

```cpp
ClassA arrA[5];
```

This creates five ClassA objects.

With this declaration, each element is default-initialized.

### Characteristics

- The array bound must be a compile-time constant in standard C++.
- The elements occupy contiguous memory.
- The objects are constructed when execution reaches the declaration.
- The objects are automatically destroyed when their lifetime ends.
- Manual memory deallocation is not required.

### Example

```cpp
void example()
{
    ClassA arrA[5];

    arrA[0].x = 10;
    arrA[0].print();
}
```

When the function ends, the local array's objects are automatically destroyed.

### Visual Representation

```mermaid
flowchart TD
    A["Enter Function Scope"]
    B["Create Local Array"]
    C["Construct Five Objects"]
    D["Use Array Elements"]
    E["Exit Function Scope"]
    F["Automatically Destroy Objects"]

    A --> B --> C --> D --> E --> F
```

### Important Warning

Never use `delete[]` on a local array that was not allocated using `new[]`.

```cpp
ClassA arrA[5];

delete[] arrA; // Undefined behavior
```

---

## 4. Dynamically Allocated Arrays of Objects

A dynamically allocated array is created using the array form of the `new` expression.

### Syntax

```cpp
ClassName* pointer = new ClassName[numberOfObjects];
```

### Original Implementation

```cpp
short numberOfObjects = 5;

ClassA* arrA = new ClassA[numberOfObjects];
```

### What Happens?

1. The required number of elements is evaluated.
2. Storage for the array is dynamically allocated.
3. Each ClassA object is constructed.
4. A pointer to the first element is returned.
5. The returned pointer is stored in `arrA`.

### Visual Representation

```text
Automatic Storage
+------------------+
| arrA             |
| Pointer          |
+--------+---------+
         |
         v
Dynamic Storage
+---------+---------+---------+---------+---------+
| ClassA  | ClassA  | ClassA  | ClassA  | ClassA  |
| [0]     | [1]     | [2]     | [3]     | [4]     |
+---------+---------+---------+---------+---------+
```

The pointer and the dynamically allocated objects have different storage durations.

| Component | Storage Duration |
|---|---|
| `numberOfObjects` | Automatic |
| `arrA` pointer | Automatic |
| Dynamically allocated ClassA objects | Dynamic |

### Key Principle

The lifetime of a local pointer is independent of the lifetime of the dynamically allocated objects it points to.

---

## 5. Runtime Array Size

One advantage of dynamic allocation is that the array size can be determined during execution.

### Example

```cpp
int numberOfObjects;

cout << "Enter the number of objects: ";
cin >> numberOfObjects;

if (numberOfObjects <= 0)
{
    return 1;
}

ClassA* arrA = new ClassA[numberOfObjects];

// Use the array.

delete[] arrA;
```

The required number of objects does not need to be known at compile time.

### Important Distinction

A dynamically allocated array does not automatically grow or shrink.

Its size is determined when the allocation occurs and remains fixed afterward.

To obtain a different-sized array manually, another allocation and appropriate element transfer would generally be required.

A vector provides automatic storage management and supports changing its size.

---

## 6. Understanding Constructors

The original class provides two constructors.

### Default Constructor

```cpp
ClassA()
{

}
```

### Parameterized Constructor

```cpp
ClassA(int x)
{
    this->x = x;
}
```

Providing multiple constructors with different parameter lists is known as constructor overloading.

### Comparison

| Constructor | Purpose |
|---|---|
| `ClassA()` | Construct an object without arguments |
| `ClassA(int x)` | Construct an object using an integer argument |

---

## 7. Default Constructor and Dynamic Arrays

Consider the following declaration:

```cpp
ClassA* arrA = new ClassA[5];
```

Because no explicit element initializers are supplied, each element is default-initialized.

For the original class, this calls the default constructor five times.

### Construction Order

```text
ClassA() -> arrA[0]
ClassA() -> arrA[1]
ClassA() -> arrA[2]
ClassA() -> arrA[3]
ClassA() -> arrA[4]
```

### Visual Representation

```mermaid
flowchart TD
    A["new ClassA[5]"]
    B["Allocate Array Storage"]
    C["Default Construct arrA[0]"]
    D["Default Construct arrA[1]"]
    E["Default Construct arrA[2]"]
    F["Default Construct arrA[3]"]
    G["Default Construct arrA[4]"]
    H["Return Pointer to First Element"]

    A --> B --> C --> D --> E --> F --> G --> H
```

### What If the Default Constructor Is Missing?

Consider this class:

```cpp
class ClassA
{
public:
    int x;

    ClassA(int x)
    {
        this->x = x;
    }
};
```

The following statement does not compile:

```cpp
ClassA* arrA = new ClassA[5];
```

The class does not provide a constructor that can be called without arguments.

### Important Note

A default constructor is not universally required for every dynamically allocated array of objects.

The requirement depends on how the elements are initialized.

For example, in C++11 and later:

```cpp
ClassA* arrA = new ClassA[3]
{
    ClassA(10),
    ClassA(20),
    ClassA(30)
};

delete[] arrA;
```

All three elements receive explicit initializers.

---

## 8. Data Member Initialization

The original default constructor has an empty body:

```cpp
ClassA()
{

}
```

The class also contains:

```cpp
int x;
```

Consequently, the default constructor does not initialize `x`.

Immediately after the following allocation:

```cpp
ClassA* arrA = new ClassA[5];
```

The integer members do not contain initialized values.

They must not be read before receiving valid values.

### Conceptual Representation

```text
Index:    0       1       2       3       4
        +-------+-------+-------+-------+-------+
Value:  |   ?   |   ?   |   ?   |   ?   |   ?   |
        +-------+-------+-------+-------+-------+

? = Uninitialized integer member
```

The question marks are conceptual placeholders, not actual stored values.

### Why the Original Program Is Correct

The original program assigns a valid value to every element before calling `print()`.

Therefore, it does not read the uninitialized integer members.

### Optional Improvement

Initialize the data member inside the default constructor:

```cpp
ClassA()
{
    x = 0;
}
```

Alternatively, use a member initializer list:

```cpp
ClassA() : x(0)
{
}
```

Or use a default member initializer:

```cpp
class ClassA
{
public:
    int x = 0;

    ClassA() = default;

    ClassA(int x) : x(x)
    {
    }
};
```

### Best Practice

Initialize data members to valid values whenever possible to reduce the risk of uninitialized reads.

---

## 9. Initializing Existing Array Elements Through Assignment

The original implementation assigns values to the dynamically allocated objects using a loop.

```cpp
for (short i = 0; i < numberOfObjects; i++)
{
    arrA[i] = ClassA(i);
}
```

### What Happens During Each Iteration?

1. A temporary ClassA object is constructed using the parameterized constructor.
2. The temporary object is assigned to an existing array element.
3. The existing element receives the temporary object's integer value.
4. The temporary object's lifetime ends.

### Important Distinction

The array elements have already been constructed by `new[]`.

Therefore, the following expression performs assignment rather than constructing the array element for the first time:

```cpp
arrA[i] = ClassA(i);
```

### Visual Representation

```mermaid
flowchart LR
    A["Existing arrA[i]"]
    B["Construct Temporary ClassA(i)"]
    C["Assign Temporary to Existing Element"]
    D["Updated arrA[i]"]
    E["Destroy Temporary Object"]

    A --> C
    B --> C
    C --> D
    C --> E
```

---

## 10. Construction vs. Initialization vs. Assignment

These concepts are related but have different meanings.

### Construction

```cpp
ClassA obj(10);
```

A new object is created using the parameterized constructor.

### Initialization

```cpp
ClassA obj = ClassA(10);
```

A new object is initialized.

In modern C++, the applicable copy elision rules may allow direct construction without an additional temporary object.

### Assignment

```cpp
ClassA obj;

obj = ClassA(10);
```

An existing object receives a new value through assignment.

### Array Allocation and Construction

```cpp
ClassA* arrA = new ClassA[5];
```

Storage is allocated and five objects are constructed.

### Comparison

| Statement | Main Operation |
|---|---|
| `ClassA obj;` | Default construction |
| `ClassA obj(10);` | Direct initialization |
| `ClassA obj = ClassA(10);` | Initialization |
| `obj = ClassA(10);` | Assignment |
| `new ClassA[5]` | Allocation and construction |
| `arrA[i] = ClassA(i);` | Assignment to an existing object |

### Key Principle

Constructors initialize new objects, while assignment operators update existing objects.

---

## 11. Understanding Object Assignment

The original ClassA does not explicitly define copy or move assignment operators.

The compiler implicitly declares the applicable special member functions.

In C++11 and later, the expression:

```cpp
arrA[i] = ClassA(i);
```

Uses the implicitly generated move assignment operator for this particular class.

The move assignment operation assigns the integer member from the temporary object to the existing array element.

For an integer member, moving has the same observable value-transfer behavior as copying.

### Copy Assignment Example

```cpp
ClassA first(10);
ClassA second(20);

first = second;
```

Because `second` is an lvalue, this uses copy assignment.

### Assignment from a Temporary

```cpp
ClassA first(10);

first = ClassA(20);
```

This uses move assignment when an appropriate move assignment operator is available.

### Important Note

The actual assignment operation depends on the class definition and the available assignment operators.

---

## 12. Populating the Dynamic Array

The original program creates five objects and assigns values from zero to four.

```cpp
for (short i = 0; i < numberOfObjects; i++)
{
    arrA[i] = ClassA(i);
}
```

### Execution Tracking

| Iteration | Index | Temporary Object | Final Member Value |
|---:|---:|---|---:|
| 1 | 0 | `ClassA(0)` | 0 |
| 2 | 1 | `ClassA(1)` | 1 |
| 3 | 2 | `ClassA(2)` | 2 |
| 4 | 3 | `ClassA(3)` | 3 |
| 5 | 4 | `ClassA(4)` | 4 |

### Final Array Contents

```text
Index:     0       1       2       3       4
         +-------+-------+-------+-------+-------+
Objects: | x = 0 | x = 1 | x = 2 | x = 3 | x = 4 |
         +-------+-------+-------+-------+-------+
```

Each array element is a complete ClassA object.

---

## 13. Accessing Objects Using Indexing

Objects stored in a dynamically allocated array can be accessed using the subscript operator `[]`.

### Accessing Data Members

```cpp
cout << arrA[0].x << endl;
```

### Calling Member Functions

```cpp
arrA[0].print();
```

### Modifying Objects

```cpp
arrA[0].x = 100;
```

These operations access the actual object stored in the array.

They do not create separate object copies.

### Original Traversal Loop

```cpp
for (short i = 0; i < numberOfObjects; i++)
{
    arrA[i].print();
}
```

This loop accesses and prints each object sequentially.

### Important Warning

Raw arrays do not provide automatic bounds checking.

```cpp
arrA[5].print();
```

For an array containing five elements, the valid indices are zero through four.

Accessing index five results in undefined behavior.

---

## 14. Accessing Objects Using Pointer Arithmetic

The pointer returned by `new[]` points to the first array element.

### Example

```cpp
ClassA* arrA = new ClassA[5];
```

Array indexing is defined in terms of pointer arithmetic and dereferencing.

```cpp
arrA[i]
```

Is equivalent to:

```cpp
*(arrA + i)
```

### Calling Member Functions

The following expressions are equivalent:

```cpp
arrA[i].print();

(*(arrA + i)).print();

(arrA + i)->print();
```

### Pointer-Based Traversal

```cpp
for (short i = 0; i < numberOfObjects; i++)
{
    (arrA + i)->print();
}
```

### Visual Representation

```text
arrA
 |
 v
+---------+---------+---------+---------+---------+
| arrA[0] | arrA[1] | arrA[2] | arrA[3] | arrA[4] |
+---------+---------+---------+---------+---------+
     ^         ^         ^         ^         ^
     |         |         |         |         |
   arrA      arrA+1    arrA+2    arrA+3    arrA+4
```

Pointer arithmetic automatically accounts for the size of the pointed-to type.

Adding one to a ClassA pointer advances it to the next ClassA element.

---

## 15. Memory Deallocation Using delete[]

Memory allocated using `new[]` must be released using `delete[]` when manual ownership is used.

### Original Implementation

```cpp
delete [] arrA;
```

This statement correctly releases the dynamically allocated array.

### What Happens?

1. The array elements are destroyed in reverse construction order.
2. The dynamically allocated storage is released.
3. The array's object lifetimes end.

### Destruction Order

```text
arrA[4]
   |
   v
arrA[3]
   |
   v
arrA[2]
   |
   v
arrA[1]
   |
   v
arrA[0]
   |
   v
Release Allocated Storage
```

The original ClassA has an implicitly generated trivial destructor.

Although no destructor messages are displayed, the objects' lifetimes still end when the array is deleted.

### Key Principle

**Every successfully allocated array owned through a raw pointer must have a corresponding valid deallocation when ownership ends.**

---

## 16. Matching Allocation and Deallocation

C++ provides different allocation and deallocation expressions for individual objects and arrays.

### Single Object

```cpp
ClassA* obj = new ClassA(10);

delete obj;
```

### Array of Objects

```cpp
ClassA* arrA = new ClassA[5];

delete[] arrA;
```

### Correct Pairing

| Allocation | Deallocation |
|---|---|
| `new ClassA` | `delete` |
| `new ClassA[5]` | `delete[]` |

### Incorrect Pairing

```cpp
ClassA* arrA = new ClassA[5];

delete arrA; // Undefined behavior
```

Similarly:

```cpp
ClassA* obj = new ClassA(10);

delete[] obj; // Undefined behavior
```

### Important Rule

Never mix the single-object and array forms of allocation and deallocation.

---

## 17. Understanding Object Lifetime

Object lifetime describes the period during which an object exists and can be accessed according to the C++ object model.

### Dynamic Array Lifetime

```mermaid
flowchart TD
    A["Allocate Dynamic Storage"]
    B["Construct Array Elements"]
    C["Assign Valid Member Values"]
    D["Access and Use Objects"]
    E["Call delete[]"]
    F["Destroy Array Elements"]
    G["Release Storage"]

    A --> B --> C --> D --> E --> F --> G
```

### Local Pointer Lifetime

```cpp
void example()
{
    ClassA* arrA = new ClassA[5];

    // Use the array.
}
```

When the function ends, the local pointer's lifetime ends.

However, the dynamically allocated array is not automatically deleted.

If no other valid ownership mechanism exists, the allocation becomes leaked.

### Correct Implementation

```cpp
void example()
{
    ClassA* arrA = new ClassA[5];

    // Use the array.

    delete[] arrA;
}
```

### Key Principle

Destroying a raw pointer variable does not automatically destroy the objects it points to.

---

## 18. Memory Leaks

A memory leak occurs when dynamically allocated storage is no longer properly managed or released.

### Incorrect Example

```cpp
void example()
{
    ClassA* arrA = new ClassA[5];

    // No delete[] statement.
}
```

When the function ends, the pointer is destroyed, but the allocated array remains unreleased.

### Visual Representation

```mermaid
flowchart TD
    A["Allocate Dynamic Array"]
    B["Store Address in Local Pointer"]
    C["Exit Function Without Deallocation"]
    D["Local Pointer Lifetime Ends"]
    E["Allocated Storage Remains Unreleased"]
    F["Memory Leak"]

    A --> B --> C --> D --> E --> F
```

### Possible Consequences

- Increasing memory consumption.
- Reduced application stability.
- Resource exhaustion.
- Allocation failures.
- Performance degradation in long-running applications.

### Correct Implementation

```cpp
ClassA* arrA = new ClassA[5];

// Use the objects.

delete[] arrA;
```

### Important Note

Operating systems typically reclaim a process's memory when the process terminates.

However, relying on process termination is not a substitute for correct resource management, especially in long-running applications.

---

## 19. Dangling Pointers

A dangling pointer is a pointer that no longer refers to a valid live object or allocation.

### Example

```cpp
ClassA* arrA = new ClassA[5];

delete[] arrA;
```

After deallocation, the pointer variable still exists, but its former array no longer exists.

### Invalid Usage

```cpp
arrA[0].print();
```

Accessing the destroyed array results in undefined behavior.

This type of error is commonly known as use-after-free.

### Optional Defensive Practice

```cpp
delete[] arrA;

arrA = nullptr;
```

Assigning `nullptr` prevents the pointer variable from retaining the old address.

### Visual Representation

```mermaid
flowchart TD
    A["Pointer Refers to Valid Array"]
    B["Call delete[]"]
    C["Array Lifetime Ends"]
    D["Pointer Becomes Dangling"]
    E["Assign nullptr"]
    F["Pointer No Longer Retains Old Address"]

    A --> B --> C --> D --> E --> F
```

### Important Limitation

Setting one pointer to `nullptr` does not update other pointers or references that previously referred to the same array.

---

## 20. Double Deallocation

A double deallocation occurs when the same allocation is released more than once.

### Incorrect Example

```cpp
ClassA* arrA = new ClassA[5];

delete[] arrA;

delete[] arrA; // Undefined behavior
```

### Defensive Example

```cpp
ClassA* arrA = new ClassA[5];

delete[] arrA;
arrA = nullptr;

delete[] arrA;
```

Deleting a null pointer is safe.

However, the preferred solution is to maintain clear ownership and avoid unnecessary manual deallocation.

---

## 21. Memory Ownership

Memory ownership describes responsibility for managing a resource and releasing it when it is no longer needed.

In the original implementation:

```cpp
ClassA* arrA = new ClassA[numberOfObjects];
```

The raw pointer `arrA` is used as the owning pointer.

The program is responsible for releasing the allocation:

```cpp
delete[] arrA;
```

### Copying a Pointer

```cpp
ClassA* arrA = new ClassA[5];

ClassA* anotherPointer = arrA;
```

This copies the pointer value, not the array.

Both pointers refer to the same allocation.

### Visual Representation

```mermaid
flowchart LR
    A["arrA"]
    B["anotherPointer"]
    C["Same Dynamic Array"]

    A --> C
    B --> C
```

### Important Warning

The allocation must not be deleted independently through both pointers.

```cpp
delete[] arrA;

delete[] anotherPointer; // Undefined behavior
```

Clear ownership rules are essential when working with raw pointers.

---

## 22. Stack vs. Heap Performance

Automatic storage allocation is typically inexpensive compared with general-purpose dynamic memory allocation.

Dynamic allocation may involve additional work such as:

- Locating suitable available storage.
- Managing allocator metadata.
- Handling allocation requests.
- Managing released storage.
- Synchronizing allocator operations in some implementations.

However, allocation performance and memory access performance are different concepts.

### Allocation Performance

Local fixed-size arrays generally have lower allocation overhead.

### Memory Access Performance

Accessing an element in either array has constant-time indexing complexity.

```cpp
localArray[i];

dynamicArray[i];
```

Both arrays store their elements contiguously.

Actual access performance depends on factors such as:

- CPU cache behavior.
- Memory locality.
- Object size.
- Access patterns.
- Compiler optimizations.
- Hardware architecture.

### Key Principle

**Dynamic allocation may have higher allocation overhead, but dynamically allocated elements are not inherently slower to access in every situation.**

---

## 23. Fixed-Size Arrays vs. Dynamic Arrays vs. Vectors

| Feature | Fixed-Size Local Array | Dynamic Array | Vector |
|---|---|---|---|
| Compile-time array bound | Required | Not required | Not required |
| Runtime size selection | No | Yes | Yes |
| Can grow after creation | No | No | Yes |
| Contiguous object storage | Yes | Yes | Yes |
| Automatic resource management | Yes | No, with raw ownership | Yes |
| Manual `delete[]` required | No | Yes | No |
| Built-in size member function | No | No | Yes |
| Built-in capacity tracking | No | No | Yes |
| Member iterators | No | No | Yes |
| Bounds-checked member access | No | No | `at()` |
| Risk of manual ownership errors | Low | Higher | Lower |

### Choosing the Appropriate Container

```mermaid
flowchart TD
    A["Choose Object Storage"]
    B{"Is a compile-time fixed size sufficient?"}
    C["Consider std::array or a local array"]
    D{"Does the size need to change?"}
    E["Consider std::vector"]
    F["Consider std::vector or an owning smart pointer array"]
    G["Use raw new[] only when manual allocation is justified"]

    A --> B
    B -->|Yes| C
    B -->|No| D
    D -->|Yes| E
    D -->|No| F
    F --> G
```

### Modern C++ Recommendation

Prefer standard containers and automatic resource management when they satisfy the application's requirements.

---

## 24. RAII — Resource Acquisition Is Initialization

RAII is a fundamental resource management technique in C++.

It associates resource ownership with the lifetime of an object.

When the owning object is destroyed, its resources are released automatically.

### Examples of RAII Resources

- Dynamically allocated memory.
- Files.
- Network connections.
- Mutex locks.
- Other operating system resources.

### Manual Resource Management

```cpp
ClassA* arrA = new ClassA[5];

// Use the array.

delete[] arrA;
```

The programmer must explicitly release the allocation.

### Automatic Resource Management

```cpp
vector<ClassA> objects;
```

The vector manages its owned element storage automatically.

When the vector is destroyed, its remaining elements are destroyed and its owned storage is released.

### Key Principle

RAII reduces the risk of resource leaks by connecting resource ownership to object lifetime.

---

## 25. Exception Safety

Manual memory management can become difficult when a program contains multiple return paths or operations that may throw exceptions.

### Example

```cpp
void process()
{
    ClassA* arrA = new ClassA[5];

    // An operation that may throw an exception.

    delete[] arrA;
}
```

If an exception occurs after successful allocation but before `delete[]`, the deallocation statement may not execute.

This can cause a memory leak.

### RAII-Based Alternative

```cpp
#include <memory>

void process()
{
    auto arrA = std::make_unique<ClassA[]>(5);

    // An operation that may throw an exception.
}
```

The owning smart pointer automatically releases the array when its lifetime ends, including during normal exception-driven stack unwinding.

### Allocation Failure

The ordinary throwing form of `new[]` may throw `std::bad_alloc` if allocation fails.

It does not normally return a null pointer to indicate allocation failure.

### Important Note

If an array element's constructor throws during a `new[]` expression, C++ automatically destroys the elements that were successfully constructed and releases the allocation as appropriate.

The main manual ownership risk arises after a successful allocation has been returned.

---

## 26. Smart Pointers as an Alternative

Modern C++ provides smart pointers to manage dynamically allocated resources automatically.

### Using std::unique_ptr

```cpp
#include <memory>

std::unique_ptr<ClassA[]> arrA(new ClassA[5]);
```

The smart pointer owns the dynamically allocated array.

When it is destroyed, it automatically releases the array using the appropriate array deletion operation.

### Using std::make_unique

Available since C++14:

```cpp
auto arrA = std::make_unique<ClassA[]>(5);
```

### Accessing Objects

```cpp
arrA[0] = ClassA(10);

arrA[0].print();
```

### Benefits

- Automatic deallocation.
- Clear exclusive ownership.
- Reduced memory leak risk.
- Improved exception safety.
- No explicit `delete[]` required.

### Important Note

An owning smart pointer array does not provide automatic resizing or a built-in element count.

A vector is generally more convenient when managing a collection of objects.

---

## 27. Original Implementation

```cpp
#include <iostream>

using namespace std;


class ClassA
{

public:
    int x;

    ClassA()
    {

    }

    ClassA(int x)
    {
        this->x = x;
    }

    void print()
    {
        cout << "The value of x = " << x << endl;
    }

};

int main()
{
    short numberOfObjects = 5;

    ClassA* arrA = new ClassA[numberOfObjects];

    for (short i = 0; i < numberOfObjects; i++)
    {
        arrA[i] = ClassA(i);
    }

    for (short i = 0; i < numberOfObjects; i++)
    {
        arrA[i].print();
    }

    delete [] arrA;

    return 0;

}
```

### Implementation Highlights

- Constructor overloading.
- Dynamic memory allocation using `new[]`.
- Default construction of array elements.
- Parameterized construction of temporary objects.
- Assignment to existing array elements.
- Index-based object access.
- Explicit memory deallocation using `delete[]`.
- Correct matching of allocation and deallocation operations.

---

## 28. Expected Output

```text
The value of x = 0
The value of x = 1
The value of x = 2
The value of x = 3
The value of x = 4
```

### Output Explanation

The program dynamically allocates an array containing five ClassA objects.

The first loop assigns values from zero to four to the objects.

The second loop calls the `print()` member function of each object.

Finally, `delete[]` destroys the array elements and releases the allocated storage.

---

## 29. Complete Program Execution Flow

```mermaid
flowchart TD
    A["Start Program"]
    B["Set numberOfObjects = 5"]
    C["Allocate Dynamic Array Using new[]"]
    D["Default Construct Five Objects"]
    E["Initialize i = 0"]
    F{"i < numberOfObjects?"}
    G["Construct Temporary ClassA(i)"]
    H["Assign Temporary to arrA[i]"]
    I["Destroy Temporary"]
    J["Increment i"]
    K["Initialize i = 0"]
    L{"i < numberOfObjects?"}
    M["Call arrA[i].print()"]
    N["Increment i"]
    O["Call delete[] arrA"]
    P["Destroy Array Elements"]
    Q["Release Allocated Storage"]
    R["End Program"]

    A --> B --> C --> D --> E --> F
    F -->|Yes| G --> H --> I --> J --> F
    F -->|No| K --> L
    L -->|Yes| M --> N --> L
    L -->|No| O --> P --> Q --> R
```

---

## 30. Optional Improved Manual Implementation

The following version demonstrates additional initialization and const-correctness practices while retaining manual dynamic allocation.

```cpp
#include <iostream>

using namespace std;

class ClassA
{
public:
    int x = 0;

    ClassA() = default;

    explicit ClassA(int x) : x(x)
    {
    }

    void print() const
    {
        cout << "The value of x = " << x << endl;
    }
};

int main()
{
    constexpr int numberOfObjects = 5;

    ClassA* arrA = new ClassA[numberOfObjects];

    for (int i = 0; i < numberOfObjects; ++i)
    {
        arrA[i] = ClassA(i);
    }

    for (int i = 0; i < numberOfObjects; ++i)
    {
        arrA[i].print();
    }

    delete[] arrA;
    arrA = nullptr;

    return 0;
}
```

### Improvements Applied

| Improvement | Purpose |
|---|---|
| Default member initialization | Prevent uninitialized integer members |
| `= default` | Request a compiler-generated default constructor |
| `explicit` | Prevent unintended implicit conversions |
| Member initializer list | Initialize data members directly |
| `print() const` | Support const-correct object access |
| `constexpr` | Express a compile-time constant |
| `nullptr` after deletion | Avoid retaining the old pointer value |

These improvements are optional.

The original implementation correctly demonstrates manual dynamic array management.

---

## 31. Optional Modern C++ Implementation Using Vector

A vector can provide equivalent program behavior without manual memory deallocation.

```cpp
#include <iostream>
#include <vector>

using namespace std;

class ClassA
{
public:
    int x;

    explicit ClassA(int x) : x(x)
    {
    }

    void print() const
    {
        cout << "The value of x = " << x << endl;
    }
};

int main()
{
    constexpr int numberOfObjects = 5;

    vector<ClassA> objects;

    objects.reserve(numberOfObjects);

    for (int i = 0; i < numberOfObjects; ++i)
    {
        objects.emplace_back(i);
    }

    for (const auto& obj : objects)
    {
        obj.print();
    }

    return 0;
}
```

### Advantages

- No manual `new[]`.
- No manual `delete[]`.
- No default constructor required for this insertion approach.
- Direct construction of elements using `emplace_back()`.
- Avoidance of unnecessary reallocations using `reserve()`.
- Reference-based traversal without unnecessary object copying.
- Automatic resource management.

### Important Distinction

The vector implementation constructs each element directly using its constructor arguments.

The original dynamic array implementation first default-constructs the elements and then assigns new values to them.

---

## 32. Memory Management Best Practices

### 1. Match Allocation and Deallocation

```cpp
ClassA* arrA = new ClassA[5];

delete[] arrA;
```

Always use the correct deallocation expression for the allocation.

### 2. Initialize Data Members

```cpp
int x = 0;
```

Avoid reading uninitialized values.

### 3. Avoid Accessing Destroyed Objects

Do not dereference pointers after their associated objects have been destroyed.

### 4. Maintain Clear Ownership

Know which object or pointer is responsible for releasing a resource.

### 5. Avoid Double Deallocation

Release each manually owned allocation exactly once.

### 6. Respect Array Bounds

Access only valid array elements.

### 7. Validate Runtime Sizes

Ensure that runtime allocation requests are valid and reasonable before allocating memory.

### 8. Prefer RAII

Use standard containers and smart pointers when possible.

### 9. Use Const-Correctness

Declare read-only member functions as const when appropriate.

```cpp
void print() const
{
    cout << x << endl;
}
```

### 10. Avoid Unnecessary Manual Allocation

Prefer `std::vector` for dynamically sized collections unless a specific requirement justifies another approach.

---

## 33. Time Complexity Overview

Let `n` represent the number of array elements.

| Operation | Complexity |
|---|---|
| Access an element by index | O(1) |
| Access using pointer arithmetic | O(1) |
| Traverse all elements | O(n) |
| Construct n array elements | O(n) element constructions |
| Assign values to n elements | O(n) assignments |
| Destroy n array elements | O(n) element destructions |
| Search an unsorted array | O(n) |

These complexities describe element operations.

The actual execution cost depends on constructor behavior, destructor behavior, assignment operations, allocator implementation, and compiler optimizations.

For trivial types, some construction and destruction operations may not require observable runtime work.

---

## 34. Common Misunderstandings

### Misunderstanding 1

"Dynamic arrays automatically change their size."

**Correction:**

A dynamically allocated array has a fixed size after allocation. A vector supports changing its size.

### Misunderstanding 2

"Every dynamic array requires a default constructor."

**Correction:**

A default constructor is required for the uninitialized array allocation form used in the original implementation. Other initialization forms may provide constructor arguments explicitly.

### Misunderstanding 3

"Assigning ClassA(i) constructs the existing array element."

**Correction:**

The array element has already been constructed. The expression assigns a value to that existing object.

### Misunderstanding 4

"Destroying a pointer automatically destroys the pointed-to objects."

**Correction:**

A raw pointer does not automatically manage the lifetime of the objects it points to.

### Misunderstanding 5

"delete and delete[] are interchangeable."

**Correction:**

They must match the corresponding allocation expressions. Incorrect pairing results in undefined behavior.

### Misunderstanding 6

"delete[] automatically sets the pointer to nullptr."

**Correction:**

Deallocation does not automatically reset the pointer variable.

### Misunderstanding 7

"Copying a pointer copies the entire array."

**Correction:**

Copying a raw pointer copies its pointer value. It does not duplicate the pointed-to objects.

### Misunderstanding 8

"Heap memory is always slower to access than stack memory."

**Correction:**

Dynamic allocation may have higher allocation overhead, but access performance depends on several implementation and hardware factors.

### Misunderstanding 9

"An empty default constructor initializes all data members to zero."

**Correction:**

An empty constructor body does not automatically initialize ordinary integer members to zero in the original allocation example.

### Misunderstanding 10

"Smart pointers and vectors eliminate every possible memory-related error."

**Correction:**

They improve ownership and resource management, but incorrect indexing, dangling references, and other invalid operations are still possible.

---

## 35. Key Takeaways

1. Objects can be stored in fixed-size and dynamically allocated arrays.
2. Dynamic allocation allows the element count to be determined at runtime.
3. Dynamically allocated arrays have a fixed size after allocation.
4. Array elements are stored contiguously.
5. `new[]` allocates storage and constructs array elements.
6. Default constructors are required when elements are default-initialized.
7. Construction and assignment are different operations.
8. Objects can be accessed using indexing or pointer arithmetic.
9. Raw pointers do not automatically manage object lifetimes.
10. `delete[]` destroys array elements and releases allocated storage.
11. Incorrect allocation and deallocation pairing results in undefined behavior.
12. Memory leaks occur when owned allocations are not properly released.
13. Dangling pointers must not be dereferenced.
14. Clear ownership is essential for safe resource management.
15. RAII connects resource ownership with object lifetime.
16. Smart pointers provide automatic resource management.
17. Vectors are generally preferred for dynamically sized collections.
18. Allocation performance and memory access performance are different concepts.

---

## 36. Simple Summary

- Objects can be stored in dynamically allocated arrays.
- The array size can be determined at runtime.
- Dynamic arrays can be created using `new[]`.
- The array elements are constructed during allocation.
- A default constructor is required when elements are default-initialized.
- Objects can be accessed using indexing `[]`.
- Assignment updates already constructed objects.
- Manually allocated arrays must be released using `delete[]`.
- Incorrect memory management can cause memory leaks, dangling pointers, and undefined behavior.
- Smart pointers and vectors provide safer resource management alternatives.
- Prefer RAII and standard containers in modern C++.

### Short Rule to Remember

```text
new       -> delete
new[]     -> delete[]
```

### Final Principle

**Dynamic allocation provides flexibility in determining the number of objects at runtime, but correct ownership, object lifetime management, and resource deallocation are essential for writing safe and reliable C++ programs.**


