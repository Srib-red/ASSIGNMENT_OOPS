#include <iostream>
using namespace std;

// ---------- Abstract Base Class ----------
class Shape {
public:
    // Pure virtual function — makes Shape an abstract class
    virtual double area() = 0;  

    void display() {
        cout << "This is a shape." << endl;
    }
};

// ---------- Derived Class: Circle ----------
class Circle : public Shape {
    double radius;
public:
    Circle(double r) {
        radius = r;
    }

    double area() {   // Implementation of pure virtual function
        double pi = 3.14159;  // define our own constant
        return pi * radius * radius;
    }
};

// ---------- Derived Class: Square ----------
class Square : public Shape {
    double side;
public:
    Square(double s) {
        side = s;
    }

    double area() {   // Implementation of pure virtual function
        return side * side;
    }
};

// ---------- Main Function ----------
int main() {
    // Shape s; // Not allowed: cannot create object of abstract class

    Circle c(5.0);
    Square sq(4.0);

    // Base class pointer for runtime polymorphism
    Shape* shapePtr;

    shapePtr = &c;
    cout << "Area of Circle: " << shapePtr->area() << endl;

    shapePtr = &sq;
    cout << "Area of Square: " << shapePtr->area() << endl;

    return 0;
}
