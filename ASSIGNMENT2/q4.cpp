#include <iostream>
using namespace std;

// Q4. Demonstrate multilevel inheritance
// Person -> Employee -> Manager

// Base class
class Person
{
public:
    string name;  // Person's name
    int age;      // Person's age

    // Constructor to initialize name and age
    Person(string name, int a)
    {
        this->name = name;
        this->age = a;
    }

    // Function to display person's basic info
    void display_info_Per(void)
    {
        cout << "Name: " << this->name << endl;
        cout << "Age: " << this->age << endl;
    }
};

// Derived class inheriting from Person
class Employee : public Person
{
public:
    int employee_ID;       // Employee ID
    string divison_Name;   // Division name
    float salary;          // Salary

    // Constructor to initialize Employee info and call Person constructor
    Employee(int e_id, string divi_name, float sal, string nam, int a) 
        : Person(nam, a)
    {
        this->divison_Name = divi_name;
        this->employee_ID = e_id;
        this->salary = sal;
    }

    // Function to display Employee info along with Person info
    void display_info_emp(void)
    {
        display_info_Per();  // Call base class function
        cout << "Employee_Id: " << this->employee_ID << endl;
        cout << "Division_Name: " << this->divison_Name << endl;
        cout << "Salary: $" << this->salary << endl;
    }
};

// Derived class inheriting from Employee (multilevel)
class Manager : public Employee
{
public:
    string Manager_ID;  // Manager-specific ID

    // Constructor to initialize Manager info and call Employee constructor
    Manager(int e_id, string divi_name, float sal, string nam, string Mana_Id, int a) 
        : Employee(e_id, divi_name, sal, nam, a)
    {
        this->Manager_ID = Mana_Id;
    }

    // Function to display Manager info along with Employee and Person info
    void display_info(void)
    {
        cout << "Manager_ID: " << this->Manager_ID << endl;
        display_info_emp();  // Call Employee display (which calls Person display)
    }
};

int main()
{
    cout << "#################################################################################" << endl;

    // Creating Employee objects
    Employee e1(123, "IT", 125000.56, "Prathibha", 44);
    e1.display_info_emp();

    cout << "#################################################################################" << endl;

    Employee e2(727, "Accounts", 200000.56, "Bhabis", 22);
    e2.display_info_emp();

    cout << "#################################################################################" << endl;

    // Creating Manager object
    Manager M1(23, "IT", 567445.8, "Flair", "IT-206", 354);
    M1.display_info();

    return 0;
}
