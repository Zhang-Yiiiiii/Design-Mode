#pragma once


#include "AbstractCaculator.h"

template<typename T>
class MinusCaculator :public AbstractCaculator<T>
{
	T getResult(T n1, T n2) override
	{
		return n1 - n2;
	}
};