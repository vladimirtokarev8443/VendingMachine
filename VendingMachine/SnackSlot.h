#pragma once
#include "Snack.h"
class SnackSlot
{
public:
	SnackSlot();
	~SnackSlot();

	bool getIsEmpty();
	void setIsEmpty(bool value);

	Snack* getSnack();
	void setSnack(Snack* value);

	short getCountSnack();
	void setCountSnack(short value);

private:
	bool isEmpty;
	Snack *snack;
	short countSnack;
};

