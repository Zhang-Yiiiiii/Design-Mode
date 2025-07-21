#pragma once

#include "AbstractCaculator.h"
#include "AddCaculator.h"
#include "MinusCaculator.h"

template<typename T>
class Factory
{
public:


	static AbstractCaculator<T>& generate(char op)
	{
		AbstractCaculator<T>* cal = nullptr;

		switch (op)
		{
		case '+':
			cal = new AddCaculator<T>();
			break;
		case '-':
			cal = new MinusCaculator<T>();
			break;
		}
		
		return *cal;
	}

	
};