#include "VendingMachine.h"
#include <iostream>

VendingMachine::VendingMachine(short countSlot)
{
	cout << "Create vending machine" << endl;
	this->countSlot = countSlot;
	snackSlots = new SnackSlot[countSlot];
}

VendingMachine::~VendingMachine()
{
	std::cout << "Delete machine" << endl;
	delete[] snackSlots;
}

bool VendingMachine::getEmptySlot(short numSlot)
{
	return snackSlots[numSlot].getIsEmpty();
}

void VendingMachine::addSnack(int numSlot, Product product)
{
	snackSlots[numSlot].setSnack(new Snack(product));
}

short VendingMachine::getCountSlot()
{
	return countSlot;
}

void VendingMachine::setCountSlot(short countSlot)
{
	this->countSlot = countSlot;
}

SnackSlot* VendingMachine::getSnackSlots()
{
	return snackSlots;
}

void VendingMachine::setSnackSlots(SnackSlot* value)
{
	snackSlots = value;
}
