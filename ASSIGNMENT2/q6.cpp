#include <iostream>
using namespace std;

// Forward declaration of sports class for friend function
class sports;

// Class representing a Student
class Student {
    float Math_marks;
    float Physics_marks;
    float Chemistry_marks;
    int roll_no;

public:
    // Constructor to initialize student marks and roll number
    Student(float mm, float pm, float cm, int r) {
        this->Math_marks = mm;
        this->Physics_marks = pm;
        this->Chemistry_marks = cm;
        this->roll_no = r;
    }

    // Declare friend function to allow access to private data
    friend void student_info(Student, sports);
};

// Class representing Sports achievements
class sports {
    int no_of_StateAndNational_trophies; // Number of trophies won
    string sport;                        // Name of the sport

public:
    // Constructor to initialize sports info
    sports(int tr, string sn) {
        this->no_of_StateAndNational_trophies = tr;
        this->sport = sn;
    }

    // Declare friend function to allow access to private data
    friend void student_info(Student, sports);
};

// Friend function accessing private data of both Student and sports
void student_info(Student ob1, sports ob2) {
    cout << endl << "Academic Info of rollno(" << ob1.roll_no << "):" << endl;
    cout << "Math_marks: " << ob1.Math_marks << endl;
    cout << "Physics_marks: " << ob1.Physics_marks << endl;
    cout << "Chemistry_marks: " << ob1.Chemistry_marks << endl;

    cout << "\nSports Info of rollno(" << ob1.roll_no << "):" << endl;
    cout << "Sport: " << ob2.sport << endl;
    cout << "State and National Trophies: " << ob2.no_of_StateAndNational_trophies << endl;
}

int main() {
    // Create Student and sports objects
    Student S1(89.44, 78.8, 88.6, 67);
    sports ss1(13, "Cricket");

    // Call friend function to display combined information
    student_info(S1, ss1);

    return 0;
}
