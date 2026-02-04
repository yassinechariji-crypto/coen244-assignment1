#include "Invoice.h"

// CONSTRUCTOR & DESTRUCTOR

Invoice::Invoice() :
	partNumber(""),
	partDescription(""),
	pricePerItem(0),
	quantity(0)
{
	cout << "Default constructor called!" << endl;
}

Invoice::Invoice(string N, string M, int Q, int R) :
	partNumber(N), 
	partDescription(M), 
	pricePerItem(Q), 
	quantity(R) 
{
	cout << "Constructor called!" << endl;
}

Invoice::Invoice(const Invoice& Other) : 
	partNumber(Other.partNumber),
	partDescription(Other.partDescription),
	pricePerItem(Other.pricePerItem),
	quantity(Other.quantity)
{
	cout << "Copy constructor called!" << endl;
}

Invoice::~Invoice() {
	cout << "Destructor called!" << endl;
}

// GETTERS & SETTERS

string Invoice::get_partNumber() const {
	return partNumber;
}
string Invoice::get_partDescription() const {
	return partDescription;
}
int Invoice::get_pricePerItem() const {
	return pricePerItem;
}
int Invoice::get_quantity() const {
	return quantity;
}

void Invoice::set_partNumber(string N) {
	partNumber = N;
}
void Invoice::set_partDescription(string N) {
	partDescription = N;
}
void Invoice::set_pricePerItem(int N) {
	pricePerItem = N;
}
void Invoice::set_quantity(int N) {
	quantity = N;
}

// MEMBER FUNCTIONS

int Invoice::getInvoiceAmount() {
	if (quantity < 0)
		quantity = 0;
	if (pricePerItem < 0)
		pricePerItem = 0;
	return quantity * pricePerItem;
}

string Invoice::toString() const {
	// format: <key>:<value>
	return "partNumber : " + partNumber + ", partDescription : " + partDescription + ", pricePerItem : " 
		+ to_string(pricePerItem) + "$, quantity : " + to_string(quantity);
}

Invoice Invoice::Clone(const Invoice &other) const {
	// I reutilize the copy constructor for the clone function
	return Invoice(other);
}