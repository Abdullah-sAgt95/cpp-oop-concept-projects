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

// 1- Pass by Value.
// The object is passed by value.
// Any changes will not affect the original object.
void func1(ClassA classA)
{
    classA.x = 100;
}

// 2- Pass by Reference.
// The object is passed by reference.
// Any changes will affect the original object.
void func2(ClassA &classA)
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
