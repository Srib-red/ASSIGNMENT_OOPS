#include <iostream>
using namespace std;

class Shape {
public:
    // Function Overloading (Compile-time Polymorphism)
    void area(int side) {  // Square
        cout << "Area of square: " << side * side << endl;
    }

    void area(int l, int b) {  // Rectangle
        cout << "Area of rectangle: " << l * b << endl;
    }

    // Virtual function for (run-time polymorphism)
    virtual void display() {
        cout << "This is a generic shape." << endl;
    }
};

class Circle : public Shape {
public:
    // Function overriding (same name and signature as base)
    void display() {
        cout << "This is a circle." << endl;
    }
};

int main() {
    Shape s;
    Circle c;

    cout << "--- Function Overloading (Compile-time Polymorphism) ---" << endl;
    s.area(5);      // Calls area(int)
    s.area(4, 6);   // Calls area(int, int)

    cout << "\n--- Function Overriding (Run-time Polymorphism) ---" << endl;
    Shape*shapeptr;

    shapeptr = &s;
    shapeptr->display();  // Calls Shape::display()
    
    shapeptr = &c;
    shapeptr->display();  // Calls Circle::display() at runtime

    return 0;
}
