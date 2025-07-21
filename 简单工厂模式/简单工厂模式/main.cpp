#include <iostream>
#include "Factory.h"
#include "AbstractCaculator.h"

using namespace std;

int main()
{
	
	AbstractCaculator<double>* cal;
	cal = &Factory<double>::generate('+');
	cout << cal->getResult(10, 20) <<endl;

	cal = &Factory<double>::generate('-');
	cout << cal->getResult(10, 90) <<endl;
}