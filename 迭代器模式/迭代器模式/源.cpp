#include <iostream>
#include <string>
#include <vector>
#include "iterator.hpp"
#include "aggregate.hpp"

using namespace std;

int main()
{
	ConcreteAggregate<double> ca;

	Iterator<double>* it = ca.createIter();
	ca.add(1.1);
	ca.add(2.1);
	ca.add(4.1);

	ca.display();
	cout << it->next() << endl;
	cout << it->next() << endl;
	cout << it->next() << endl;


}

