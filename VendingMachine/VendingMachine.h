#pragma once
#include "SnackSlot.h"

class VendingMachine
{
public:
	VendingMachine(short countSlot);
	~VendingMachine();

	bool getEmptySlot(short numSlot);
	void addSnack(int numSlot, Product product);

	short getCountSlot();
	void setCountSlot(short countSlot);

	SnackSlot* getSnackSlots();
	void setSnackSlots(SnackSlot* value);

private:
	short countSlot;
	SnackSlot *snackSlots;
};

