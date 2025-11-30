#include <iostream>
using namespace std;
// Write a program to demonstrate single inheritance. Create a base class Shape 
// and a derived class Rectangle. Include methods to calculate area and 
// perimeter.
// Base class
class Shape
{
public:
    float area;       // To store area of the shape
    float perimeter;  // To store perimeter of the shape
};

// Derived class inheriting from Shape
class rectangle : public Shape
{
    float length;  // Length of rectangle
    float width;   // Width of rectangle

public:
    // Constructor to initialize length and width
    rectangle(float l, float w)
    {
        this->length = l;
        this->width = w;
    }

    // Function to calculate area and perimeter
    void set_get_rect_area_peri(void)
    {
        this->area = this->length * this->width;                  // Area formula: length * width
        this->perimeter = 2 * (this->length + this->width);      // Perimeter formula: 2*(length + width)

        // Display rectangle properties
        cout << "Length of rectangle: " << length << endl;
        cout << "Width of rectangle: " << width << endl;
        cout << "Area of rectangle: " << this->area << endl;
        cout << "Perimeter of rectangle: " << this->perimeter << endl;
    }
};

int main()
{
    rectangle r1(12, 13);        // Create a rectangle object
    r1.set_get_rect_area_peri();  // Calculate and display area & perimeter
    return 0;
}
