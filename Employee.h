#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string>
#include <iostream>
using namespace std;

class Employee {
	string firstName;
	string lastName;
	int monthlySalary;

public:

	Employee();
	Employee(string firstName, string lastName, int monthlySalary);
	Employee(const Employee& Other);
	~Employee();

	string get_firstName() const;
	string get_lastName() const;
	int get_monthlySalary() const;

	void set_firstName(string firstName);
	void set_lastName(string lastName);
	void set_monthlySalary(int monthlySalary);
};

#endif 

