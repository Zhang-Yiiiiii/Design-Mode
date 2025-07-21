#pragma once

#include <iostream>

using namespace std;

template<typename T>
class AbstractCaculator
{
	//T num1;
	//T num2;

public:

	virtual T getResult(T n1, T n2) = 0;
};
