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

    ClassA *arrA = new ClassA[numberOfObjects];

    for (short i = 0; i < numberOfObjects; i++)
    {
        arrA[i] = ClassA(i);
    }

    for (short i = 0; i < numberOfObjects; i++)
    {
        arrA[i].print();
    }

    delete[] arrA;

    return 0;
}
