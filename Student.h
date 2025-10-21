#pragma once
#include <iostream>
#include <string>
using namespace std;

class Student 
{
private:
    string firstName;
    string lastName;
    int studentID;

public:
    Student() = default;
    Student(string fName, string lName, int id);

    string getFirstName() const;
    string getLastName() const;
    int getID() const;
};