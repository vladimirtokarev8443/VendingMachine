#pragma once
#include <string>
using namespace std;

enum Product
{
	WATER,
	CHOCOLATE,
	BISCUITS
};

class Snack
{
public:
	Snack(Product product);
	~Snack();

	string getName();
	void setName(string value);

	Product getProduct();
	void setProduct(Product value);
	
	short getMaxCountInSlot();
	void setMaxCountInSlot(short value);

private:
	string name;
	Product product;
	short maxCountInSlot;
};

