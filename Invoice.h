#ifndef INVOICE_H
#define INVOICE_H

#include <string>
#include <iostream>
using namespace std;

class Invoice {
	string partNumber;
	string partDescription;
	int pricePerItem;
	int quantity;

public:

	Invoice();
	Invoice(string partNumber, string partDescription, int pricePerItem, int quantity);
	Invoice(const Invoice &Other);
	~Invoice();

	string get_partNumber() const;
	string get_partDescription() const;
	int get_pricePerItem() const;
	int get_quantity() const;

	void set_partNumber(string partNumber);
	void set_partDescription(string partDescription);
	void set_pricePerItem(int pricePerItem);
	void set_quantity(int quantity);

	int getInvoiceAmount();
	string toString() const;
	Invoice Clone(const Invoice &other) const;
};

#endif 

