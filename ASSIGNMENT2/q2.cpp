#include <iostream>
#include <string>
using namespace std;

// Q2. Design a class that mimics a dictionary or map functionality
// Supports storing key-value pairs, searching for a key, and displaying all pairs

class Dictionary
{
private:
    string keys[100];    // Array to store dictionary keys
    string values[100];  // Array to store corresponding values
    int size;            // Tracks the number of key-value pairs stored

public:
    // Constructor: Initializes dictionary size to 0 (empty dictionary)
    Dictionary()
    {
        size = 0;
    }

    // Function to add a new key-value pair
    void add(string key, string value)
    {
        if (size < 100) // Check if there is space in the dictionary
        {
            keys[size] = key;      // Store key at current index
            values[size] = value;  // Store value at current index
            size++;                // Increment the count of pairs
        }
        else
        {
            cout << "Dictionary is full! Cannot add more entries." << endl;
        }
    }

    // Function to search for a key in the dictionary
    void search(string key)
    {
        // Loop through all stored keys
        for (int i = 0; i < size; i++)
        {
            if (keys[i] == key) // If key matches
            {
                cout << "Key: " << key << " --> Value: " << values[i] << endl;
                return;
            }
        }
        // Key not found
        cout << "Key not found!" << endl;
    }

    // Function to display all key-value pairs
    void display()
    {
        cout << "\n--- Dictionary Contents ---" << endl;

        if (size == 0) // Handle empty dictionary
        {
            cout << "Dictionary is empty!" << endl;
            return;
        }

        // Loop through all stored pairs and print them
        for (int i = 0; i < size; i++)
        {
            cout << keys[i] << " : " << values[i] << endl;
        }
    }
};

int main()
{
    Dictionary dict; // Create a dictionary object

    // Add some key-value pairs to the dictionary
    dict.add("Alice", "America");
    dict.add("Sorup", "India");
    dict.add("Aajib", "Qatar");
    dict.add("RENGA", "Lanka");

    // Display all entries
    dict.display();

    cout << endl;

    // Search for specific keys
    dict.search("Aajib");
    dict.search("Alice");

    return 0;
}
