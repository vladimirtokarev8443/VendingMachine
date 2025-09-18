#include "Snack.h"
#include <iostream>

Snack::Snack(Product product)
{
    cout << "Create Snack" << endl;

    this->product = product;

    switch (product)
    {
    case Product::WATER:
    {
        setName("Water");
        setMaxCountInSlot(10);
        break;
    }
    case Product::CHOCOLATE: 
    {
        setName("Chocolate");
        setMaxCountInSlot(15);
        break;
    }
    case Product::BISCUITS: 
    {
        setName("Biscuits");
        setMaxCountInSlot(7);
        break;
    }
    default: 
    {
        setName("None");
        break;
    }
    }
}

Snack::~Snack()
{
    cout << "Delete Snack" << endl;
}

string Snack::getName()
{
    return name;
}

void Snack::setName(string value)
{
    name = value;
}

Product Snack::getProduct()
{
    return product;
}

void Snack::setProduct(Product value)
{
    product = value;
}

short Snack::getMaxCountInSlot()
{
    return maxCountInSlot;
}

void Snack::setMaxCountInSlot(short value)
{
    maxCountInSlot = value;
}
