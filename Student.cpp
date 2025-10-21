#include "Student.h"

Student::Student(string fName, string lName, int id)
{
	firstName = fName;
	lastName = lName;
	studentID = id;
}

string Student::getFirstName() const
{
	return firstName;
}

string Student::getLastName() const
{
	return lastName;
}

int Student::getID() const
{
	return studentID;
}