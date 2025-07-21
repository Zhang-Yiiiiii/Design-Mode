#pragma once

#include "Algorithm.h"
#include <string>
class Context
{
	AbstractAlgorithm* m_a;

public:
	Context(string al)
	{
		if (al == "´ò7ÕÛ")
		{
			m_a = (new Algorithm_1(0.7));
		}
		else if(al == "Âú300¼õ40")
		{
			m_a = (new Algorithm_2(300, 40));
		}
	}

	double getResult(double money)
	{
		return m_a->getResult(money);
	}
};