#include <iostream>
using namespace std;

// Q7. Implement sorting algorithms (Bubble, Insertion, Selection) using OOP

class Sorter
{
    int arr[100] = {9999999}; // Array to store elements
    int n;                     // Number of elements

public:
    // Function to input array elements
    void Sorter_input()
    {
        cout << "Enter number of elements: ";
        cin >> this->n;

        for (int i = 0; i < this->n; i++)
        {
            cout << "Enter arr[" << i << "]: ";
            cin >> this->arr[i];
        }
    }

    // Selection Sort implementation
    void selection_sort()
    {
        for (int i = 0; i < this->n - 1; i++)
        {
            int i_min = i;
            for (int j = i + 1; j < this->n; j++)
            {
                if (this->arr[i_min] > this->arr[j])
                    i_min = j;
            }
            // Swap
            int temp = this->arr[i];
            this->arr[i] = this->arr[i_min];
            this->arr[i_min] = temp;
        }
    }

    // Bubble Sort implementation
    void Bubble_Sort()
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n - i - 1; j++)
            {
                if (this->arr[j] > this->arr[j + 1])
                {
                    int temp = this->arr[j];
                    this->arr[j] = this->arr[j + 1];
                    this->arr[j + 1] = temp;
                }
            }
        }
    }

    // Insertion Sort implementation
    void insertion_Sort()
    {
        for (int i = 1; i < n; i++)
        {
            int key = this->arr[i];
            int j = i - 1;
            while (j >= 0 && this->arr[j] > key)
            {
                this->arr[j + 1] = this->arr[j];
                j--;
            }
            this->arr[j + 1] = key;
        }
    }

    // Function to display array elements
    void display(void)
    {
        for (int i = 0; i < n; i++)
        {
            cout << this->arr[i] << "  ";
        }
        cout << endl;
    }
};

int main()
{
    Sorter s;
    int choice;

    // Input array
    s.Sorter_input();

    cout << "\nChoose Sorting Method:\n";
    cout << "1 --> Bubble Sort\n2 --> Insertion Sort\n3 --> Selection Sort\n";
    cout << "Enter choice: ";
    cin >> choice;

    // Call selected sorting method
    switch (choice)
    {
    case 1:
        s.Bubble_Sort();
        cout << "\nArray after Bubble Sort: ";
        break;
    case 2:
        s.insertion_Sort();
        cout << "\nArray after Insertion Sort: ";
        break;
    case 3:
        s.selection_sort();
        cout << "\nArray after Selection Sort: ";
        break;
    default:
        cout << "Invalid choice!";
        return 0;
    }

    // Display sorted array
    s.display();
    return 0;
}
