#include <iostream>
#include <stdlib.h>
using namespace std;

class Base {
public:
    virtual void func(int x) {
        cout << "Base class function with int: " << x << endl;
    }

    virtual void func(float x) {
        cout << "Base class function with double: " << x << endl;
    }
};

void add(int x, int y) {
    cout << "Adding integers: " << x + y << endl;
}

void add(float x, float y) {
    cout << "Adding FLoats: " << x + y << endl;
}

int main(int argc, char const *argv[])
{
    Base b ;
    b.func(10);        // Calls Base::func(int)
    b.func(10.5f);     // Calls Base::func(double)
    add(5, 10);        // Calls add(int, int)
    add(5.5f, 10.5f);  // Calls add(float, float)

    return 0;
}
