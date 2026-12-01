#include <iostream>
#include <vector>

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
    vector<ClassA> vClassA;
    short numberOfObjects = 5;

    for (short i = 0; i < numberOfObjects; i++)
    {
        // vClassA.push_back(i);
        vClassA.push_back(ClassA(i));
    }

    // Ranged Loop
    for (ClassA &cla : vClassA)
    {
        cla.print();
    }

    return 0;
}
