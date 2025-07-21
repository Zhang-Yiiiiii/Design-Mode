#include <iostream>
#include "Context.h"
using namespace std;

int main()
{
	Context c1("Дђ7ел");
	Context c2("Тњ300Мѕ40");

	cout << c1.getResult(300) << endl;
	cout << c2.getResult(300) << endl;

}