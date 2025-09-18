#include "SnackSlot.h"
#include <iostream>

SnackSlot::SnackSlot()
{
	std::cout << "Create slot" << endl;
	isEmpty = true;
}

SnackSlot::~SnackSlot()
{
	std::cout << "Delete slot" <<endl;
	if (!isEmpty) delete snack;

}

bool SnackSlot::getIsEmpty()
{
	return isEmpty;
}

void SnackSlot::setIsEmpty(bool value)
{
	isEmpty = value;
}

Snack* SnackSlot::getSnack()
{
	return snack;
}

void SnackSlot::setSnack(Snack* value)
{
	snack = value;
	setCountSnack(value->getMaxCountInSlot());
	setIsEmpty(false);
}

short SnackSlot::getCountSnack()
{
	return countSnack;
}

void SnackSlot::setCountSnack(short value)
{
	countSnack = value;
}
