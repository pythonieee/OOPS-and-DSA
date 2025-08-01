#include <iostream>
#include <string>
// Program for all types of inheritance in C++
//Base class
class Animal {
    public :
    void eat() {
        std::cout << "Eating..." << std::endl;
    }
};

//Single Inheritance
class Dog : public Animal {
    public :
    void bark() {
        std::cout << "Barking..." << std::endl;
    }
};  

//Heirachial Inheritance
class Cat : public Animal {
    public :
    void meow() {
        std::cout << "Meowing..." << std::endl;
    }
};

//Multilevel Inheritance
class Puppy : public Dog {
    public :
    void whine() {
        std::cout << "Whining..." << std::endl;
    }
};

//Multiple Inheritance
class Vertebrate {
    public :
    void hasBackbone() {
        std::cout << "Has backbone..." << std::endl;
    }
};
class Bird : public Animal, public Vertebrate {
    public :
    void fly() {
        std::cout << "Flying..." << std::endl;
    }
};

//Hybrid Inheritance
class Lion : public Vertebrate, public Cat {
    public :
    void roar() {
        std::cout << "Roaring..." << std::endl;
    }
};

int main(int argc, char const *argv[])
{
   
    Dog dog;
    dog.eat();
    dog.bark();

    Cat cat;
    cat.eat();
    cat.meow();

    Puppy puppy;
    puppy.eat();
    puppy.bark();
    puppy.whine();

    Bird bird;
    bird.eat();
    bird.fly();
    bird.hasBackbone();


    Lion lion;
    lion.eat();
    lion.roar();
    lion.meow();
    lion.hasBackbone();
    return 0;
}
