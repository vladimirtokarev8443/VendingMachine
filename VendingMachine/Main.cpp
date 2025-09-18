#include <iostream>
#include "VendingMachine.h"

using namespace std;

int main() 
{
	bool isUse = true;
	int numOperation;
	VendingMachine *v = new VendingMachine(2);

	while (isUse)
	{
		SnackSlot* slots = v->getSnackSlots();
		bool isEmptySlot = false;
		for (int i = 0; i < v->getCountSlot(); ++i)
		{
			isEmptySlot = slots[i].getIsEmpty();
			if (isEmptySlot)
			{
				cout << "Slot " << i + 1 << ": empty" << endl;
			}
			else
			{
				cout << "Slot " << i + 1 << ": " << slots[i].getSnack()->getName() << ", " << slots[i].getCountSnack() << endl;
			}
		}
		string text = !isEmptySlot ? "0 - Get product" : "0 - Get the empty slots";

		cout << endl << text << endl << endl << "1 - Finish" << endl << endl;
		cin >> numOperation;

		if (numOperation == 1)
		{
			isUse = false;
		}
		else if (numOperation == 0)
		{
			short countSlot = v->getCountSlot();
			for (short i = 0; i < countSlot; ++i)
			{
				if (v->getEmptySlot(i))
				{
					numOperation = -1;
					cout << endl << "Slot number " << i+1 << " is empty" << endl << endl;
					cout << "Fill the slot with products" <<endl <<endl;
					cout << "0 - Water" << endl << endl << "1 - Chocolate" << endl << endl << "2 - Biscuits" << endl << endl;
					cin >> numOperation;

					switch (numOperation)
					{
					case Product::WATER:
					{
						v->addSnack(i, Product::WATER);
						break;
					}
					case Product::CHOCOLATE:
					{
						v->addSnack(i, Product::CHOCOLATE);
						break;
					}
					case Product::BISCUITS:
					{
						v->addSnack(i, Product::BISCUITS);
						break;
					}
					default:
					{
						cout << "Skip slot number " << i + 1 << endl << endl;
						break;
					}
					}
				}
			}
		}
		
	}
	
	delete v;
	return 0;
}