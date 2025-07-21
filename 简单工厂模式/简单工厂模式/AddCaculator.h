#pragma once

#include "AbstractCaculator.h"

template<typename T> 
class AddCaculator :public AbstractCaculator<T>
{
	T getResult(T n1, T n2) override
	{
		return n1 + n2;
	}
};