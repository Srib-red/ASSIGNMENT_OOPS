#include <iostream>
#include <string>
using namespace std;

// Q5. Demonstrate multiple inheritance
// SportsPerson inherits from both Person and Athlete

// Base class 1: Person
class Person {
protected:
    string name; // Person's name
    int age;     // Person's age

public:
    // Constructor to initialize name and age
    Person(string n, int a) {
        name = n;
        age = a;
    }

    // Function to display Person info
    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

// Base class 2: Athlete
class Athlete {
protected:
    string sport; // Athlete's sport
    int ranking;  // Athlete's ranking

public:
    // Constructor to initialize sport and ranking
    Athlete(string s, int r) {
        sport = s;
        ranking = r;
    }

    // Function to display Athlete info
    void display() {
        cout << "Sport: " << sport << endl;
        cout << "Ranking: " << ranking << endl;
    }
};

// Derived class with multiple inheritance
class SportsPerson : public Person, public Athlete {
private:
    string country; // SportsPerson's country

public:
    // Constructor calls both base class constructors
    SportsPerson(string n, int a, string s, int r, string c)
        : Person(n, a), Athlete(s, r), country(c) {}

    // Function to display all details
    void display() {
        cout << "=== Sports Person Details ===" << endl;

        // Ambiguity arises because both Person and Athlete have display()
        // We resolve it using scope resolution (::) to specify which base function to call
        Person::display();   // Call Person's display()
        Athlete::display();  // Call Athlete's display()

        cout << "Country: " << country << endl;
    }
};

int main() {
    // Create a SportsPerson object
    SportsPerson sp("Virat Kohli", 35, "Cricket", 1, "India");
    sp.display(); // Display all information
    cout<<"##############################"<<endl;
    sp.Person::display();
    cout<<"##############################"<<endl;
    sp.Athlete::display();

    return 0;
}
