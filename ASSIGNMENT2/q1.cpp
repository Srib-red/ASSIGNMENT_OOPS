#include <iostream>
using namespace std;

// Q1. Create a class that behaves like a simple list in Python.
// It supports adding, removing, displaying, and getting the size of the list.
// Demonstrates the use of constructors, destructors, and dynamic memory allocation.

class Mylist
{
    int *arr = nullptr; // Pointer to dynamically allocated array (like Python list)
    int size;           // To keep track of number of elements in the list

public:
    // Constructor: initializes list with given size and takes input for each element
    Mylist(int siz)
    {
        this->size = siz;                 // Store list size
        this->arr = new int[size];        // Dynamically allocate memory for 'size' integers

        // Take input from user for initial elements
        for (int i = 0; i < size; i++)
        {
            cout << "enter arr[" << i << "]: ";
            cin >> this->arr[i];
        }

        // Display the list after initialization
        print_list();
    }

    // Function to display the elements of the list
    void print_list()
    {
        cout << "Mylist: ";
        for (int i = 0; i < size; i++)
        {
            cout << this->arr[i] << "  ";
        }
        cout << endl;
    }

    // Function to append (add) an element at the end of the list
    void append(void)
    {
        int x;
        cout << "enter new element: ";
        cin >> x;

        // Create a new array with one extra space
        int *newarray = new int[size + 1];

        // Copy existing elements
        for (int i = 0; i < size; i++)
        {
            newarray[i] = arr[i];
        }

        // Add the new element at the end
        newarray[size] = x;

        // Delete old memory and reassign pointer
        delete[] arr;
        arr = newarray;
        newarray = nullptr;

        // Update size
        this->size = this->size + 1;

        // Display updated list
        print_list();
    }

    // Function to insert an element at a specific position
    void insert()
    {
        int pos, val;
        cout << "Enter position (0 to " << size << "): ";
        cin >> pos;
        cout << "Enter value: ";
        cin >> val;

        // Validate position
        if (pos < 0 || pos >= size)
        {
            cout << "Invalid position!\n";
            return;
        }

        // Create a new array with one extra element
        int *newarray = new int[size + 1];

        // Copy existing elements
        for (int i = 0; i < size; i++)
        {
            newarray[i] = arr[i];
        }

        // Insert new element at given position
        newarray[pos] = val;

        // Shift remaining elements to the right
        for (int i = pos + 1; i < size; i++)
        {
            newarray[i + 1] = arr[i];
        }

        // Replace old array with new one
        delete[] arr;
        arr = newarray;
        size++;

        // Display updated list
        print_list();
    }

    // Function to remove an element from a specific position
    void remove()
    {
        int pos;
        cout << "Enter position to delete (0 to " << size - 1 << "): ";
        cin >> pos;

        // Validate position
        if (pos < 0 || pos >= size)
        {
            cout << "Invalid position!\n";
            return;
        }

        // Create a new array with one less element
        int *newarray = new int[size - 1];

        // Copy elements before the removed position
        for (int i = 0; i < pos; i++)
            newarray[i] = arr[i];

        // Copy elements after the removed position
        for (int i = pos + 1; i < size; i++)
            newarray[i - 1] = arr[i];

        // Free old memory and reassign pointer
        delete[] arr;
        arr = newarray;
        size--;

        // Display updated list
        print_list();
    }

    // Destructor: frees the dynamically allocated memory
    ~Mylist()
    {
        delete[] arr;
        arr = nullptr;
        cout << "Destructor has been called.\n";
    }
};

int main()
{
    // Create a list object with initial size 3
    Mylist m1(3);

    // Add a new element to the list
    m1.append();

    return 0;
}
