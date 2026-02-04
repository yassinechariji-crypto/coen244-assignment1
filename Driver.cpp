#include "Invoice.h"
#include "Employee.h"

// Testers for Task 1.

bool testGetters() {
	Invoice inv("SN542", "Smartphone", 500, 2);

	// the constructor was called with "SN542", "Smartphone", 500, 2 as data members
	// so the getters should return the same as what we called.

	return inv.get_partNumber() == "SN542" &&
		inv.get_partDescription() == "Smartphone" &&
		inv.get_pricePerItem() == 500 &&
		inv.get_quantity() == 2;
}

bool testSetters() {
	Invoice inv("SN542", "Smartphone", 500, 2);

	inv.set_partNumber("SN552");
	inv.set_partDescription("Smartphone V2");
	inv.set_pricePerItem(550);
	inv.set_quantity(3);

	// the setters set the data members to "SN552", "Smartphone V2", 550, 3
	// so the getters should return the same as what the setters set it to.

	return inv.get_partNumber() == "SN552" &&
		inv.get_partDescription() == "Smartphone V2" &&
		inv.get_pricePerItem() == 550 &&
		inv.get_quantity() == 3;
}

bool testInvoiceAmountFunction() {
	Invoice inv("AMD9", "Processor", 650, 2);

	// the invoice amount should be the price(650) multiplied by the quantity(2)
	// it should return true if correct.

	return inv.getInvoiceAmount() == 650 * 2;
}

bool testCopyConstructor() {
	Invoice original("SN100", "Tablet", 300, 4);
	Invoice copy(original);

	// the cloned invoice should have the same data members as the original.

	return copy.get_partNumber() == original.get_partNumber() &&
		copy.get_partDescription() == original.get_partDescription() &&
		copy.get_pricePerItem() == original.get_pricePerItem() &&
		copy.get_quantity() == original.get_quantity();
}

bool testToStringFunction() {
	Invoice inv("C3", "Laptop", 1000, 3);

	// the tostring function should return each data member value in the format: <key>:<value>

	return inv.toString() ==
		"partNumber : C3, partDescription : Laptop, pricePerItem : 1000$, quantity : 3";
}

bool testCloneFunction() {
	Invoice inv("B2", "Phone", 500, 1);
	Invoice clone = inv.Clone(inv);

	// the clone function should have the same data members as the original which can be verified
	// using the new tostring function

	return inv.toString() == clone.toString();
}

double testMedianEmployeeSalary() {
	Employee Employees[51] = {};

	// Generate the array entries.
	for (int i = 0; i < 51; i++) {
		Employees[i] = Employee("Employee" + i, "Doe", 1000 * i);
	}

	// Bubble sort the array to find the median.
	for (int i = 0; i < 51 - 1; i++) {
		for (int j = 0; j < 51 - i - 1; j++) {
			if (Employees[j].get_monthlySalary() > Employees[j + 1].get_monthlySalary()) {
				Employee temp = Employees[j];
				Employees[j] = Employees[j + 1];
				Employees[j + 1] = temp;
			}
		}
	}

	// Median
	return Employees[25].get_monthlySalary();
}

// Testers for Task 2.

bool testGetters2() {
	Employee emp("John", "Doe", 5000);

	// the constructor was called with "John", "Doe", 5000 as data members
	// so the getters should return the same as what we called.

	return emp.get_firstName() == "John" &&
		emp.get_lastName() == "Doe" &&
		emp.get_monthlySalary() == 5000;
}

bool testSetters2() {
	Employee emp("John", "Doe", 5000);

	emp.set_firstName("Jane");
	emp.set_lastName("Smith");
	emp.set_monthlySalary(6000);

	// the setters set the data members to "Jane", "Smith", 6000
	// so the getters should return the same as what the setters set it to.

	return emp.get_firstName() == "Jane" &&
		emp.get_lastName() == "Smith" &&
		emp.get_monthlySalary() == 6000;
}

bool testCopyConstructor2() {
	Employee original("John", "Doe", 5000);
	Employee copy(original);

	// the cloned employee should have the same data members as the original.

	return copy.get_firstName() == original.get_firstName() &&
		copy.get_lastName() == original.get_lastName() &&
		copy.get_monthlySalary() == original.get_monthlySalary();
}

bool testProgram() { 
	Employee emp1("John", "Doe", 5000);
	Employee emp2("Jane", "Smith", 6000);

	cout << "John Doe's yearly salary: " << emp1.get_monthlySalary() * 12 << endl;
	cout << "Jane Smith's yearly salary: " << emp2.get_monthlySalary() * 12 << endl << endl;

	// Raise each salary by 10% then display it.

	emp1.set_monthlySalary(emp1.get_monthlySalary() * 1.10);
	emp2.set_monthlySalary(emp2.get_monthlySalary() * 1.10);

	cout << "John Doe's yearly salary after raise: " << emp1.get_monthlySalary() * 12 << endl;
	cout << "Jane Smith's yearly salary after raise: " << emp2.get_monthlySalary() * 12 << endl;

	return true; // the testprogram ran succesfully.
}


int main()
{
	string msgs[6] = {};
	string msgs2[5] = {};

	// Task 1.1
	msgs[0] = testGetters() ? "passes!" : "fails!";
	msgs[1] = testSetters() ? "passes!" : "fails!";
	msgs[2] = testInvoiceAmountFunction() ? "passes!" : "fails!";

	// Task 1.2 - 1.5
	msgs[3] = testCopyConstructor() ? "passes!" : "fails!";
	msgs[4] = testToStringFunction() ? "passes!" : "fails!";
	msgs[5] = testCloneFunction() ? "passes!" : "fails!";

	// Task 2.1 - 2.3
	msgs2[0] = testGetters2() ? "passes!" : "fails!";
	msgs2[1] = testSetters2() ? "passes!" : "fails!";
	msgs2[2] = testCopyConstructor2() ? "passes!" : "fails!";
	msgs2[3] = testProgram() ? "passes!" : "fails!";

	// Task 2.4
	// the median of 51 employees whose salary increase by 1000 per index.
	// so employee1: 0, employee51: 50000, the expected median is 25000
	double expectedMedian = 25000.0;
	double actualMedian = testMedianEmployeeSalary();
	msgs2[4] = actualMedian == expectedMedian ? "passes!" : "fails!";

	cout << "\n--------Task1.1---------" << endl;
	cout << "The case for getters: " << msgs[0] << endl;
	cout << "The case for setters: " << msgs[1] << endl;
	cout << "The case for the getInvoiceAmount function: " << msgs[2] << endl;

	cout << "\n--------Task1.2 - 1.5---------" << endl;
	cout << "The case for the copy constructor: " << msgs[3] << endl;
	cout << "The case for the ToString function: " << msgs[4] << endl;
	cout << "The case for the Clone function: " << msgs[5] << endl;
	cout << endl;

	int Passes = 0;
	int Fails = 0;
	int Total = 0;
	for (string& msg : msgs) {
		Total++;
		if (msg == "passes!")
			Passes++;
		else
			Fails++;
	}

	cout << "Statistics: " << Passes << " / " << Total << " pass and " << Fails << " / " << Total << " fail.";
	cout << endl << endl;

	cout << "\n--------Task2.1 - 2.3---------" << endl;
	cout << "The case for getters: " << msgs2[0] << endl;
	cout << "The case for setters: " << msgs2[1] << endl;
	cout << "The case for the copy constructor: " << msgs2[2] << endl;
	cout << "The case for the testProgram function: " << msgs2[3] << endl;

	cout << "\n--------Task2.4---------" << endl;
	cout << "The case for the testMedianEmployeeSalary function: " << msgs[4] << endl;
	cout << endl;

	Passes = 0;
	Fails = 0;
	Total = 0;
	for (string& msg : msgs2) {
		Total++;
		if (msg == "passes!")
			Passes++;
		else
			Fails++;
	}

	cout << "Statistics: " << Passes << " / " << Total << " pass and " << Fails << " / " << Total << " fail.";
	cout << endl;


}