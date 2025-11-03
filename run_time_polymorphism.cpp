#include <iostream>

class Base {
public:
    virtual void whoAmI() const {
        std::cout << "I am a Base object." << std::endl;
    }
    virtual ~Base() {}
};

class Derived : public Base {
public:
    void whoAmI() const override {
        std::cout << "I am a Derived object!" << std::endl;
    }
};

// Function that takes a pointer (CORRECT way)
void identifyViaPointer(const Base* ptr) {
    ptr->whoAmI();
}

// Function that takes an object by value (WRONG way)
void identifyViaValue(Base obj) {
    obj.whoAmI();
}

int main() {
    Derived myDerivedObject;

    std::cout << "Using a pointer (Polymorphism works): ";
    identifyViaPointer(&myDerivedObject);

    std::cout << "Using a value (Object Slicing happens): ";
    identifyViaValue(myDerivedObject);

    return 0;
}