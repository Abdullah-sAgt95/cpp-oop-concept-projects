#include <iostream>

using namespace std;

class ClassA
{

public:
    int x;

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

    // Initializing 3 array Objects with function calls of
    // parameterized constructor as elements of that array
    ClassA arrayOfObjcts[]{ClassA(10), ClassA(20), ClassA(30)};

    // Ranged for loop
    for (ClassA tracker : arrayOfObjcts)
    {
        tracker.print();
    }

    cout << "\n_____________________\n\n";

    for (short i = 0; i < 3; i++)
    {
        arrayOfObjcts[i].print();
    }

    return 0;
}