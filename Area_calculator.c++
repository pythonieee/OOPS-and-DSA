#include <iostream>
using namespace std;
class AreaCalculator {
    public :
    AreaCalculator() {
        cout << "AreaCalculator created." << std::endl;
    }
    int CalculateArea(int length, int width) {
        return length * width;
    }
    double CalculateArea(double radius) {
        return 3.14 * radius * radius;
    }
    int CalculateArea(int side) {
        return side * side;
    }
    ~AreaCalculator() {
        cout << "AreaCalculator destroyed." << std::endl;
    }

};

int main()
{
    AreaCalculator areaCalc;
    cout << "Area of rectangle: " << areaCalc.CalculateArea(23,54) << endl;
    cout << "Area of circle: " << areaCalc.CalculateArea(45.6) << endl;
    cout << "Area of square: " << areaCalc.CalculateArea(45) << endl;

    return 0;
}