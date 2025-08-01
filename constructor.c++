#include <iostream>
#include <string>

using namespace std;

class Employee {
    private:
    string name;
    int id;

    public :
    Employee(string n, int i) : name(n), id(i) {
        cout << "Employee constructor called for " << name << endl;
    }
    ~Employee() {
        cout << "Employee destructor called for " << name << endl;
    }
    void display() {
        cout << "Name: " << name << ", ID: " << id << endl;
    }
};

int main(int argc, char const *argv[])
{
    Employee emp1("Alice", 101);
    emp1.display();
    return 0;
}
