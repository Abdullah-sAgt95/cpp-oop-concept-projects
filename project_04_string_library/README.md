
# String Library — StringUtils

## 1. Project Overview

StringUtils is a reusable, object-oriented C++ library designed to simplify common string manipulation, analysis, and transformation operations.

The library provides 22 core string operations through a combination of static and non-static member functions.

It supports two approaches to string processing:

- Direct string processing through static member functions without creating an object.
- Object-based string processing through instance methods that operate on an internally stored string.

The project demonstrates object-oriented programming, reusable software components, function overloading, encapsulation, abstraction, and the practical use of the C++ Standard Library.

---

## 2. Project Objectives

- Develop a reusable string manipulation library.
- Apply object-oriented programming concepts.
- Organize related functionality inside a dedicated class.
- Provide both static and instance-based interfaces.
- Reduce code duplication through function reusability.
- Practice working with strings, vectors, references, and iterators.
- Separate library implementation from application code.
- Provide a foundation for future library improvements.

---

## 3. Project Structure

```text
project_04_string_library/
├── StringUtils.h
├── main.cpp
└── README.md
```

| File | Description |
|---|---|
| `StringUtils.h` | Contains the class definition and string manipulation functions. |
| `main.cpp` | Demonstrates how to create objects and use the library. |
| `README.md` | Provides project documentation, usage examples, and technical explanations. |

---

## 4. Technologies and Libraries

- C++
- Object-Oriented Programming (OOP)
- C++ Standard Library (STL)
- Microsoft Visual C++ compiler extensions

### Included Header Files

| Header | Purpose |
|---|---|
| `<iostream>` | Console input and output operations. |
| `<vector>` | Dynamic collections of strings. |
| `<cctype>` | Character classification and case conversion. |

The library also uses `std::string` for text representation and manipulation.

---

## 5. Class Architecture

The library is implemented as a single class named `StringUtils`.

The class contains:

- A private string data member.
- A private enumeration for character-counting options.
- A default constructor.
- A parameterized constructor.
- Getter and setter methods.
- A Microsoft-specific property declaration.
- Static member functions.
- Non-static member functions.
- Overloaded member functions.

### Private Data Member

```cpp
private:
    string _value;
```

The `_value` data member represents the internal state of each `StringUtils` object.

Each object maintains its own independent string value.

Direct external access to `_value` is restricted through the `private` access specifier.

### Enumeration

```cpp
enum enWhatToCount
{
    SmallLetters = 1,
    CapitalLetters = 2,
    All = 3
};
```

The enumeration defines the available counting modes used by the `countLetters()` function.

| Enumeration Value | Description |
|---|---|
| `SmallLetters` | Counts lowercase letters. |
| `CapitalLetters` | Counts uppercase letters. |
| `All` | Returns the total string length, including non-letter characters. |

The enumeration is currently private, which restricts direct external access to its named values.

---

## 6. UML Class Diagram

The following diagram presents the main structure and static interface of the `StringUtils` class.

```mermaid
classDiagram
    class StringUtils {
        -string _value
        -enWhatToCount
        +StringUtils()
        +StringUtils(string value)
        +setValue(string value) void
        +getValue() string
        +countWords(string text)$ short
        +upperFirstLetterOfEachWord(string text)$ string
        +lowerFirstLetterOfEachWord(string text)$ string
        +UpperAllString(string text)$ string
        +lowerAllString(string text)$ string
        +invertLetterCase(char ch)$ char
        +invertAllLettersCase(string text)$ string
        +countLetters(string text, enWhatToCount mode)$ short
        +countCapitalLetters(string text)$ short
        +countSmallLetters(string text)$ short
        +countSpecificLetter(string text, char letter, bool caseSensitive)$ short
        +isVowel(char ch)$ bool
        +countVowels(string text)$ short
        +split(string text, string delimiter)$ vector~string~
        +trimLeft(string text)$ string
        +trimRight(string text)$ string
        +trim(string text)$ string
        +joinString(vector~string~ values, string delimiter)$ string
        +joinString(string[] values, short length, string delimiter)$ string
        +reverseWordsInString(string text)$ string
        +replaceWord(string text, string oldWord, string newWord, bool matchCase)$ string
        +removePunctuations(string text)$ string
        +length(string text)$ short
    }
```

Most static operations also provide corresponding instance-method overloads.

---

## 7. Constructors

### 7.1. Default Constructor

```cpp
StringUtils()
{
    _value = "";
}
```

The default constructor initializes the object with an empty string.

Example:

```cpp
StringUtils text;
```

The internal value is initially empty.

### 7.2. Parameterized Constructor

```cpp
StringUtils(string value)
{
    _value = value;
}
```

The parameterized constructor initializes the object with a user-provided string.

Example:

```cpp
StringUtils text("Hello World");
```

The internal value becomes:

```text
Hello World
```

### Constructor Overloading

Both constructors have the same name but different parameter lists.

This allows objects to be initialized in different ways depending on the application's requirements.

---

## 8. Properties and Encapsulation

### Setter Method

```cpp
void setValue(string value)
{
    _value = value;
}
```

The setter updates the internal string value.

### Getter Method

```cpp
string getValue()
{
    return _value;
}
```

The getter returns a copy of the internal string value.

### Usage Example

```cpp
StringUtils text;

text.setValue("Learning C++");

cout << text.getValue();
```

Expected output:

```text
Learning C++
```

### Microsoft Property Syntax

```cpp
__declspec(property(get = getValue, put = setValue)) string value;
```

This declaration provides property-style access to the getter and setter methods.

Example:

```cpp
StringUtils text;

text.value = "Hello World";

cout << text.value;
```

The property syntax internally invokes the corresponding setter and getter.

This feature is a Microsoft Visual C++ extension and is not part of Standard C++.

The regular getter and setter methods provide an alternative interface.

---

## 9. Library Features

The library provides 22 core string operations.

| No. | Function | Description |
|---:|---|---|
| 01 | `countWords()` | Counts space-separated words. |
| 02 | `upperFirstLetterOfEachWord()` | Converts the first character of each word to uppercase where applicable. |
| 03 | `lowerFirstLetterOfEachWord()` | Converts the first character of each word to lowercase where applicable. |
| 04 | `UpperAllString()` | Converts all applicable characters to uppercase. |
| 05 | `lowerAllString()` | Converts all applicable characters to lowercase. |
| 06 | `invertLetterCase()` | Reverses the case of an individual character. |
| 07 | `invertAllLettersCase()` | Reverses the case of characters throughout a string. |
| 08 | `countLetters()` | Counts uppercase letters, lowercase letters, or total characters. |
| 09 | `countCapitalLetters()` | Counts uppercase letters. |
| 10 | `countSmallLetters()` | Counts lowercase letters. |
| 11 | `countSpecificLetter()` | Counts occurrences of a specified character. |
| 12 | `isVowel()` | Determines whether a character is an English vowel. |
| 13 | `countVowels()` | Counts English vowels. |
| 14 | `split()` | Divides a string into non-empty elements using a delimiter. |
| 15 | `trimLeft()` | Removes leading spaces. |
| 16 | `trimRight()` | Intended to remove trailing spaces. |
| 17 | `trim()` | Intended to remove leading and trailing spaces. |
| 18 | `joinString()` | Combines strings using a specified delimiter. |
| 19 | `reverseWordsInString()` | Reverses the order of words. |
| 20 | `replaceWord()` | Replaces matching space-separated words. |
| 21 | `removePunctuations()` | Removes characters classified as punctuation. |
| 22 | `length()` | Returns the string length as a `short`. |

---

## 10. Static and Instance Methods

One of the main architectural features of the library is the combination of static and non-static member functions.

### 10.1. Static Member Functions

Static member functions belong to the class and do not require an object.

Example:

```cpp
cout << StringUtils::countWords("Hello World");
```

Expected output:

```text
2
```

Static methods receive the string to be processed through their parameters.

They do not directly depend on an object's internal `_value`.

### 10.2. Non-Static Member Functions

Non-static member functions operate through an existing object.

Example:

```cpp
StringUtils text("Hello World");

cout << text.countWords();
```

Expected output:

```text
2
```

The instance method uses the object's internally stored string.

### 10.3. Function Reusability

The instance methods frequently delegate their work to the corresponding static methods.

```cpp
static short countWords(string text)
{
    // Word-counting implementation.
}

short countWords()
{
    return countWords(_value);
}
```

The counting algorithm is implemented in one location and reused by the instance method.

This approach reduces code duplication and simplifies maintenance.

### Static and Instance Method Comparison

| Characteristic | Static Method | Instance Method |
|---|---|---|
| Requires an object | No | Yes |
| Belongs to | Class | Class, invoked on an object |
| Has an implicit `this` pointer | No | Yes |
| Direct access to object state | No | Yes |
| Input source | Function parameters | Object state and optional parameters |
| Typical purpose | Independent string processing | Object-based string processing |

### Execution Flow

```mermaid
flowchart TD
    A[Client Code] --> B{Invocation Type}
    B -->|Static| C[Pass String as Parameter]
    B -->|Instance| D[Read Internal String Value]
    D --> E[Call Corresponding Static Method]
    C --> F[Execute String Algorithm]
    E --> F
    F --> G[Produce Result]
    G --> H[Return Result]
    G --> I[Update Object State When Applicable]
```

Not every instance method modifies the object.

Counting methods return information, while most transformation methods update `_value`.

---

## 11. Detailed Function Documentation

### 11.1. Count Words

```cpp
static short countWords(string text);
short countWords();
```

Counts non-empty words separated by ordinary spaces.

The implementation uses:

- `find()`
- `substr()`
- `erase()`
- A counter variable.

Example:

```cpp
cout << StringUtils::countWords("Learning C++ Programming");
```

Expected output:

```text
3
```

Multiple consecutive spaces do not increase the word count.

---

### 11.2. Upper First Letter of Each Word

```cpp
static string upperFirstLetterOfEachWord(string text);
void upperFirstLetterOfEachWord();
```

Converts the first character of each space-separated word to uppercase where applicable.

The implementation uses a Boolean variable to track the beginning of each word.

Example:

```cpp
cout << StringUtils::upperFirstLetterOfEachWord("hello world");
```

Expected output:

```text
Hello World
```

Instance-based example:

```cpp
StringUtils text("hello world");

text.upperFirstLetterOfEachWord();

cout << text.getValue();
```

The instance method updates the internal string.

---

### 11.3. Lower First Letter of Each Word

```cpp
static string lowerFirstLetterOfEachWord(string text);
void lowerFirstLetterOfEachWord();
```

Converts the first character of each space-separated word to lowercase where applicable.

Example:

```cpp
cout << StringUtils::lowerFirstLetterOfEachWord("Hello World");
```

Expected output:

```text
hello world
```

The remaining characters are not modified.

---

### 11.4. Upper All String

```cpp
static string UpperAllString(string text);
void UpperAllString();
```

Converts lowercase characters to uppercase using `toupper()`.

Example:

```cpp
cout << StringUtils::UpperAllString("Hello World");
```

Expected output:

```text
HELLO WORLD
```

---

### 11.5. Lower All String

```cpp
static string lowerAllString(string text);
void lowerAllString();
```

Converts uppercase characters to lowercase using `tolower()`.

Example:

```cpp
cout << StringUtils::lowerAllString("HELLO WORLD");
```

Expected output:

```text
hello world
```

---

### 11.6. Invert Letter Case

```cpp
static char invertLetterCase(char ch);
```

Reverses the case of an individual character.

```cpp
return isupper(ch) ? tolower(ch) : toupper(ch);
```

The function uses the conditional operator to select the appropriate conversion.

Example:

```cpp
cout << StringUtils::invertLetterCase('A') << endl;
cout << StringUtils::invertLetterCase('b') << endl;
```

Expected output:

```text
a
B
```

---

### 11.7. Invert All Letters Case

```cpp
static string invertAllLettersCase(string text);
void invertAllLettersCase();
```

Reverses the case of characters throughout the string.

The function reuses `invertLetterCase()` instead of implementing the conversion logic again.

Example:

```cpp
cout << StringUtils::invertAllLettersCase("HeLLo");
```

Expected output:

```text
hEllO
```

---

### 11.8. Count Letters

```cpp
static short countLetters(
    string text,
    enWhatToCount whatToCount = enWhatToCount::All
);
```

Provides three counting modes:

- Lowercase letters.
- Uppercase letters.
- Total string length.

The default mode is `All`.

Example:

```cpp
cout << StringUtils::countLetters("Hello 123!");
```

Expected output:

```text
10
```

The current `All` mode counts every character, including spaces, digits, and punctuation.

The enumeration is private in the current implementation, limiting external access to the other named counting modes.

---

### 11.9. Count Capital Letters

```cpp
static short countCapitalLetters(string text);
short countCapitalLetters();
```

Counts characters classified as uppercase using `isupper()`.

Example:

```cpp
cout << StringUtils::countCapitalLetters("Hello World");
```

Expected output:

```text
2
```

---

### 11.10. Count Small Letters

```cpp
static short countSmallLetters(string text);
short countSmallLetters();
```

Counts characters classified as lowercase using `islower()`.

Example:

```cpp
cout << StringUtils::countSmallLetters("Hello World");
```

Expected output:

```text
8
```

---

### 11.11. Count Specific Letter

```cpp
static short countSpecificLetter(
    string text,
    char letter,
    bool caseSensitive = true
);

short countSpecificLetter(
    char letter,
    bool caseSensitive = true
);
```

Counts occurrences of a specified character.

The function supports case-sensitive and case-insensitive comparisons.

Example:

```cpp
cout << StringUtils::countSpecificLetter("Hello HELLO", 'l') << endl;

cout << StringUtils::countSpecificLetter(
    "Hello HELLO", 'l', false
) << endl;
```

Expected output:

```text
2
4
```

When case sensitivity is disabled, both characters are converted to lowercase before comparison.

---

### 11.12. Is Vowel

```cpp
static bool isVowel(char ch);
```

Determines whether a character is one of the five English vowels:

```text
a, e, i, o, u
```

The function converts the character to lowercase before checking it.

Example:

```cpp
cout << boolalpha;

cout << StringUtils::isVowel('A') << endl;
cout << StringUtils::isVowel('B') << endl;
```

Expected output:

```text
true
false
```

---

### 11.13. Count Vowels

```cpp
static short countVowels(string text);
short countVowels();
```

Counts English vowels within a string.

The function reuses the `isVowel()` method for character classification.

Example:

```cpp
cout << StringUtils::countVowels("Education");
```

Expected output:

```text
5
```

---

### 11.14. Split a String

```cpp
static vector<string> split(string text, string delimiter);

vector<string> split(string delimiter);
```

Divides a string into multiple elements based on a specified delimiter.

The resulting elements are stored in a `vector<string>`.

Example:

```cpp
vector<string> languages =
    StringUtils::split("C++,Java,Python", ",");

for (const string& language : languages)
{
    cout << language << endl;
}
```

Expected output:

```text
C++
Java
Python
```

The current implementation ignores empty elements.

For example:

```cpp
StringUtils::split("A,,B", ",");
```

Produces:

```text
A
B
```

The delimiter must not be empty because the current implementation does not handle empty delimiters safely.

---

### 11.15. Trim Left

```cpp
static string trimLeft(string text);
void trimLeft();
```

Removes ordinary spaces from the beginning of a string.

The function searches for the first non-space character and returns the remaining substring.

Example:

```cpp
cout << StringUtils::trimLeft("   Hello");
```

Expected output:

```text
Hello
```

---

### 11.16. Trim Right

```cpp
static string trimRight(string text);
void trimRight();
```

Intended to remove ordinary spaces from the end of a string.

The function traverses the string backward to locate the last non-space character.

The current implementation contains an off-by-one issue in the substring length.

Example of the current behavior:

```cpp
cout << StringUtils::trimRight("Hello   ");
```

Current result:

```text
Hell
```

Intended result:

```text
Hello
```

This limitation is documented for future correction.

---

### 11.17. Trim

```cpp
static string trim(string text);
void trim();
```

Intended to remove leading and trailing spaces by combining `trimLeft()` and `trimRight()`.

```cpp
return trimLeft(trimRight(text));
```

This demonstrates function composition and code reusability.

Because the function depends on `trimRight()`, it inherits the current off-by-one limitation.

---

### 11.18. Join String

The library provides two overloaded implementations of `joinString()`.

#### Vector-Based Overload

```cpp
static string joinString(
    vector<string> vString,
    string delimiter
);
```

Example:

```cpp
vector<string> languages = {"C++", "Java", "Python"};

cout << StringUtils::joinString(languages, " | ");
```

Expected output:

```text
C++ | Java | Python
```

#### Array-Based Overload

```cpp
static string joinString(
    string arrString[],
    short arrLength,
    string delimiter
);
```

Example:

```cpp
string languages[] = {"C++", "Java", "Python"};

cout << StringUtils::joinString(languages, 3, ", ");
```

Expected output:

```text
C++, Java, Python
```

Both implementations concatenate the elements and remove the final delimiter.

---

### 11.19. Reverse Words in String

```cpp
static string reverseWordsInString(string text);
void reverseWordsInString();
```

Reverses the order of words without reversing the characters inside each word.

The function:

1. Splits the string into words.
2. Stores the words in a vector.
3. Creates an iterator positioned at `end()`.
4. Traverses the vector backward.
5. Reconstructs the string in reverse word order.

Example:

```cpp
cout << StringUtils::reverseWordsInString("Hello My Friend");
```

Expected output:

```text
Friend My Hello
```

The implementation decrements the iterator before dereferencing it because `end()` refers to the position immediately after the last element.

---

### 11.20. Replace Word

```cpp
static string replaceWord(
    string text,
    string stringToReplace,
    string replaceTo,
    bool matchCase = true
);

string replaceWord(
    string stringToReplace,
    string replaceTo
);
```

Replaces matching space-separated words with a specified replacement string.

The static implementation supports case-sensitive and case-insensitive matching.

Example:

```cpp
cout << StringUtils::replaceWord(
    "Hello World",
    "World",
    "Everyone"
);
```

Expected output:

```text
Hello Everyone
```

Case-insensitive example:

```cpp
cout << StringUtils::replaceWord(
    "Hello HELLO",
    "hello",
    "Welcome",
    false
);
```

Expected output:

```text
Welcome Welcome
```

The function reuses:

- `split()`
- `lowerAllString()`
- `joinString()`

It also uses references to modify the original elements stored in the vector.

The instance overload returns the modified string without updating the object's internal `_value`.

It uses case-sensitive matching by default and does not expose the `matchCase` parameter.

---

### 11.21. Remove Punctuation

```cpp
static string removePunctuations(string text);
void removePunctuations();
```

Removes characters classified as punctuation using `ispunct()`.

Example:

```cpp
cout << StringUtils::removePunctuations("Hello, World!");
```

Expected output:

```text
Hello World
```

The implementation constructs a new string containing only characters that are not classified as punctuation.

---

### 11.22. Length of String

```cpp
static short length(string text);
short length();
```

Returns the length of the string.

Example:

```cpp
cout << StringUtils::length("Hello");
```

Expected output:

```text
5
```

The current implementation returns `short`, which limits the range of representable string lengths.

---

## 12. Object-Oriented Programming Concepts

### 12.1. Classes and Objects

The `StringUtils` class combines related data and functionality into a reusable software component.

```cpp
StringUtils text1("Hello");
StringUtils text2("World");
```

Each object maintains its own independent `_value`.

### 12.2. Encapsulation

The internal string is declared private.

```cpp
private:
    string _value;
```

External code interacts with the internal state through public methods.

This separates the internal representation from the public interface.

### 12.3. Abstraction

Users can perform complex string operations without understanding their internal implementation.

```cpp
text.reverseWordsInString();
```

The caller does not need to manually split the string, create a vector, traverse its elements, or reconstruct the result.

These implementation details are handled internally.

### 12.4. Constructor Overloading

The library supports both default and parameterized constructors.

```cpp
StringUtils text1;
StringUtils text2("Hello");
```

### 12.5. Function Overloading

Several functions share the same name but have different parameter lists.

```cpp
static short countWords(string text);

short countWords();
```

The compiler selects the appropriate overload based on the arguments provided.

Function overloading is a form of compile-time polymorphism.

### 12.6. Static Member Functions

Static methods allow string operations to be performed without creating an object.

```cpp
StringUtils::countWords("Hello World");
```

### 12.7. Code Reusability

Instance methods reuse static methods, while more complex operations reuse smaller utility functions.

This avoids unnecessary duplication of implementation logic.

---

## 13. Additional C++ Concepts

### 13.1. Default Arguments

Default arguments allow callers to omit optional parameters.

```cpp
bool caseSensitive = true
```

Example:

```cpp
StringUtils::countSpecificLetter("Hello", 'l');

StringUtils::countSpecificLetter("Hello", 'l', false);
```

### 13.2. Vectors

The library uses vectors to store dynamically sized collections of strings.

```cpp
vector<string> vString;
```

Vectors are used in splitting, joining, reversing, and replacing words.

### 13.3. References

References allow direct access to existing vector elements.

```cpp
for (string& s : vString)
{
    if (s == stringToReplace)
    {
        s = replaceTo;
    }
}
```

Without the reference, each iteration would operate on a separate copy of the element.

### 13.4. Iterators

Iterators provide a mechanism for traversing container elements.

```cpp
vector<string>::iterator iter = vString.end();
```

The reverse traversal implementation uses iterator decrementing and dereferencing.

### 13.5. Conditional Operator

The conditional operator is used for concise conditional expressions.

```cpp
return isupper(ch) ? tolower(ch) : toupper(ch);
```

### 13.6. Character Classification

The library uses functions from `<cctype>`.

| Function | Purpose |
|---|---|
| `toupper()` | Converts a character to uppercase. |
| `tolower()` | Converts a character to lowercase. |
| `isupper()` | Checks whether a character is uppercase. |
| `islower()` | Checks whether a character is lowercase. |
| `ispunct()` | Checks whether a character is punctuation. |

### 13.7. Standard String Operations

| Operation | Purpose |
|---|---|
| `find()` | Searches for a character or substring. |
| `substr()` | Extracts a substring. |
| `erase()` | Removes characters from a string. |
| `length()` | Returns the string length. |
| `operator[]` | Accesses an individual character. |
| `operator+=` | Appends characters or strings. |

---

## 14. Function Dependency Diagram

The following diagram illustrates selected relationships between library functions.

```mermaid
flowchart TD
    A[invertAllLettersCase] --> B[invertLetterCase]
    C[countVowels] --> D[isVowel]
    E[trim] --> F[trimLeft]
    E --> G[trimRight]
    H[reverseWordsInString] --> I[split]
    J[replaceWord] --> I
    J --> K[lowerAllString]
    J --> L[joinString]
```

These relationships demonstrate how smaller utility functions can serve as building blocks for more complex operations.

---

## 15. Object State and Memory

Each `StringUtils` object contains its own string data member.

```cpp
StringUtils text1("Hello");
StringUtils text2("World");

text1.UpperAllString();
```

After the operation:

```text
text1: HELLO
text2: World
```

Modifying one object's state does not modify another object's state.

```mermaid
flowchart LR
    A[StringUtils Object 1] --> B["_value = HELLO"]
    C[StringUtils Object 2] --> D["_value = World"]
    A -.-> E[Shared Member Function Implementations]
    C -.-> E
```

The objects maintain independent data, while the member function implementations are shared rather than duplicated as data inside each object.

---

## 16. Header-Only Library Design

The class declaration and member function implementations are contained in `StringUtils.h`.

The header begins with:

```cpp
#pragma once
```

This directive prevents repeated inclusion of the header within the same translation unit on supported compilers.

Member functions defined inside the class definition are implicitly inline under the ordinary header-based compilation model.

The library can be included directly in another C++ source file.

```cpp
#include "StringUtils.h"
```

This organization separates reusable string-processing functionality from application-specific code.

---

## 17. Basic Usage Example

The following example demonstrates object initialization and string transformation.

```cpp
#include <iostream>
#include "StringUtils.h"

using namespace std;

int main()
{
    StringUtils string1("hello, welcome");
    StringUtils string2;

    string1.upperFirstLetterOfEachWord();

    cout << string1.getValue() << endl;

    return 0;
}
```

### Expected Output

```text
Hello, Welcome
```

### Execution Process

1. The parameterized constructor initializes `string1`.
2. The default constructor initializes `string2`.
3. The instance method calls the corresponding static method.
4. The transformed string is assigned to `_value`.
5. The getter returns the updated string.
6. The result is displayed on the console.

```mermaid
sequenceDiagram
    participant Main
    participant Object as StringUtils Object
    participant Static as Static Method

    Main->>Object: StringUtils("hello, welcome")
    Main->>Object: upperFirstLetterOfEachWord()
    Object->>Static: upperFirstLetterOfEachWord(_value)
    Static-->>Object: "Hello, Welcome"
    Object->>Object: Update _value
    Main->>Object: getValue()
    Object-->>Main: "Hello, Welcome"
```

---

## 18. Additional Usage Examples

### String Analysis

```cpp
StringUtils text("Hello World");

cout << text.length() << endl;
cout << text.countWords() << endl;
cout << text.countCapitalLetters() << endl;
cout << text.countSmallLetters() << endl;
cout << text.countVowels() << endl;
```

Expected output:

```text
11
2
2
8
3
```

### String Transformation

```cpp
StringUtils text("hello world");

text.upperFirstLetterOfEachWord();
cout << text.getValue() << endl;

text.UpperAllString();
cout << text.getValue() << endl;

text.lowerAllString();
cout << text.getValue() << endl;

text.invertAllLettersCase();
cout << text.getValue() << endl;
```

Expected output:

```text
Hello World
HELLO WORLD
hello world
HELLO WORLD
```

### Independent Static Operations

```cpp
cout << StringUtils::countWords("Object Oriented Programming") << endl;

cout << StringUtils::reverseWordsInString("Hello My Friend") << endl;

cout << StringUtils::replaceWord(
    "Hello World", "World", "Everyone"
) << endl;

cout << StringUtils::removePunctuations("Hello, World!") << endl;
```

Expected output:

```text
3
Friend My Hello
Hello Everyone
Hello World
```

### Splitting and Joining

```cpp
vector<string> words =
    StringUtils::split("C++,Java,Python", ",");

for (const string& word : words)
{
    cout << word << endl;
}

cout << StringUtils::joinString(words, " | ") << endl;
```

Expected output:

```text
C++
Java
Python
C++ | Java | Python
```

---

## 19. Building and Running the Project

### Requirements

- A C++11 or later development environment.
- A compiler supporting the Microsoft `__declspec(property)` extension.
- Microsoft Visual C++ is recommended for the current implementation.

### Using Visual Studio

1. Create or open a C++ Console Application.
2. Add `StringUtils.h` to the project.
3. Add `main.cpp` to the project.
4. Build the solution.
5. Run the application.

### Using the Microsoft Developer Command Prompt

Navigate to the project directory and execute:

```cmd
cl /EHsc /std:c++17 main.cpp
```

Run the generated executable:

```cmd
main.exe
```

C++17 is used in this example as a convenient compilation setting.

The current property declaration may prevent compilation with compilers that do not support Microsoft-specific extensions.

---

## 20. Complexity Analysis

The following table describes the approximate algorithmic complexity of selected operations.

Let:

- `n` represent the number of characters in the input string.
- `w` represent the number of words.
- `L` represent the total length of the joined output.

| Operation | Time Complexity |
|---|---|
| `UpperAllString()` | O(n) |
| `lowerAllString()` | O(n) |
| `invertAllLettersCase()` | O(n) |
| `countCapitalLetters()` | O(n) |
| `countSmallLetters()` | O(n) |
| `countSpecificLetter()` | O(n) |
| `countVowels()` | O(n) |
| `isVowel()` | O(1) |
| `trimLeft()` | O(n) worst case |
| `trimRight()` | O(n) worst case |
| `countWords()` | Potentially O(n²) |
| `split()` | Potentially O(n²) |
| `joinString()` | Typically O(L), excluding additional input-copying costs |
| `length()` | O(1) for the underlying string length operation |

The repeated removal of characters from the beginning of a string in `countWords()` and `split()` can introduce additional character-shifting costs.

Passing strings and vectors by value can also introduce copying costs that are separate from the core algorithmic operations.

These estimates assume valid inputs and represent theoretical analysis rather than measured performance.

---

## 21. Design Principles

### DRY — Don't Repeat Yourself

Instance methods delegate their implementation to static methods whenever applicable.

This reduces duplicate algorithms and simplifies future maintenance.

### Separation of Concerns

The project separates:

- Library implementation.
- Application usage.
- Technical documentation.

### Modularity

Individual string operations are implemented as separate functions with clearly defined responsibilities.

### Maintainability

The class provides a centralized location for related string-processing operations.

Changes to reusable functions can benefit multiple dependent operations.

### Reusability

The header can be included in other compatible C++ projects without rewriting its string-processing algorithms.

---

## 22. Known Limitations

The current implementation provides a foundation for string manipulation but has several documented limitations.

| Limitation | Description |
|---|---|
| Right trimming | `trimRight()` excludes the last non-space character due to an off-by-one issue. |
| Combined trimming | `trim()` inherits the limitation of `trimRight()`. |
| Empty delimiters | `split()` can enter an infinite loop when the delimiter is empty. |
| Integer range | Using `short` for lengths, counters, and positions limits supported input sizes. |
| Private enumeration | External callers cannot directly name the private counting modes. |
| Character counting | The `All` mode counts total characters rather than alphabetic letters only. |
| Whitespace handling | Word-based operations primarily recognize ordinary spaces. |
| Empty tokens | `split()` discards empty elements. |
| Whitespace preservation | Word replacement and reversal normalize spacing between words. |
| Word matching | Replacement operates on space-separated tokens rather than arbitrary substrings. |
| Instance replacement | The instance overload of `replaceWord()` returns a new string without updating `_value`. |
| Compiler portability | `__declspec(property)` is a Microsoft-specific extension. |
| Character encoding | The implementation is byte-oriented and does not provide Unicode-aware text processing. |
| Character classification | Passing negative `char` values directly to `<cctype>` functions may cause undefined behavior. |
| Input copying | Some read-only functions receive strings or vectors by value. |
| Header dependencies | The header relies on indirect availability of `std::string` instead of explicitly including `<string>`. |

These limitations identify areas for future development and refinement.

---

## 23. Suggested Test Cases

The following test cases provide a foundation for future functional testing.

| Function | Input | Intended Result |
|---|---|---|
| `countWords()` | `"Hello World"` | `2` |
| `countWords()` | `""` | `0` |
| `countWords()` | `"  Hello   World  "` | `2` |
| `UpperAllString()` | `"Hello"` | `"HELLO"` |
| `lowerAllString()` | `"HELLO"` | `"hello"` |
| `invertAllLettersCase()` | `"HeLLo"` | `"hEllO"` |
| `countVowels()` | `"Education"` | `5` |
| `isVowel()` | `'A'` | `true` |
| `isVowel()` | `'B'` | `false` |
| `split()` | `"A,B,C"`, `","` | `{"A", "B", "C"}` |
| `trimLeft()` | `"  Hello"` | `"Hello"` |
| `trimRight()` | `"Hello  "` | `"Hello"` |
| `trim()` | `"  Hello  "` | `"Hello"` |
| `reverseWordsInString()` | `"Hello My Friend"` | `"Friend My Hello"` |
| `removePunctuations()` | `"Hello, World!"` | `"Hello World"` |
| `length()` | `"Hello"` | `5` |

These are proposed test cases, not verified test results.

The trimming cases describe intended behavior and may fail with the current implementation.

---

## 24. Future Improvements

- Correct the right-trimming algorithm.
- Add validation for empty delimiters.
- Replace `short` with appropriate string size and index types.
- Improve handling of empty strings and large inputs.
- Improve whitespace detection using character classification.
- Expose counting options through a public enumeration.
- Consider using scoped enumerations with `enum class`.
- Apply const correctness to read-only member functions.
- Use const references where unnecessary copies can be avoided.
- Use member initializer lists in constructors.
- Add explicit standard library header dependencies.
- Improve character classification safety.
- Standardize function naming conventions.
- Improve consistency between static and instance methods.
- Provide a compiler-independent interface.
- Optimize string splitting and word counting algorithms.
- Add automated unit tests.
- Add performance benchmarks.
- Explore Unicode-aware string processing.

---

## 25. Key Takeaways

This project demonstrates how individual string-processing algorithms can be organized into a reusable object-oriented library.

The main concepts applied include:

- Classes and objects.
- Encapsulation.
- Abstraction.
- Constructors and constructor overloading.
- Properties.
- Static member functions.
- Function overloading.
- Compile-time polymorphism.
- Enumerations.
- Default arguments.
- References.
- Vectors.
- Iterators.
- Function composition.
- Code reusability.
- Header-only library organization.

The project establishes a foundation for developing more advanced reusable software components and utility libraries in C++.

---

## 26. Conclusion

StringUtils combines common string manipulation operations into a single reusable class.

Its combination of static and instance methods provides flexibility for different usage scenarios, while its internal function relationships demonstrate modularity and code reusability.

The project serves as a practical implementation of object-oriented programming concepts and provides a foundation for future improvements in software design, performance, portability, and reliability.
