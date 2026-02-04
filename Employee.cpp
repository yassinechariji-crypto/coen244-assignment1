#include "Employee.h"

// CONSTRUCTOR & DESTRUCTOR

Employee::Employee() :
	firstName(""),
	lastName(""),
	monthlySalary(0)
{
	cout << "Default constructor called!" << endl;
}

Employee::Employee(string N, string M, int Q) :
	firstName(N),
	lastName(M),
	monthlySalary((Q > 0) ? Q : 0) // following the example set in class.
{
	// if the constructor doesn't allow a negative monthlySalary then the other constructors will follow
	// the same constraint. So no need to repeat it in the constructor below.

	cout << "Constructor called!" << endl;
}

Employee::Employee(const Employee& Other) :
	firstName(Other.firstName),
	lastName(Other.lastName),
	monthlySalary(Other.monthlySalary)
{
	cout << "Copy constructor called!" << endl;
}

Employee::~Employee() {
	cout << "Destructor called!" << endl;
}

// GETTERS & SETTERS

string Employee::get_firstName() const {
	return firstName;
}
string Employee::get_lastName() const {
	return lastName;
}
int Employee::get_monthlySalary() const {
	return monthlySalary;
}


void Employee::set_firstName(string N) {
	firstName = N;
}
void Employee::set_lastName(string N) {
	lastName = N;
}
void Employee::set_monthlySalary(int N) {
	// Following the example set in class. you can also do it using if statements.
	monthlySalary = (N > 0) ? N : 0; 
}

// MEMBER FUNCTIONS

