#pragma once

#include <iostream>

using namespace std;

//抽象算法
class AbstractAlgorithm
{
public:
	virtual double getResult(double money) = 0;
};

//打折算法
class Algorithm_1: public AbstractAlgorithm
{
	double m_discount = 0.0;
public:
	Algorithm_1(double discount):m_discount(discount)
	{

	}

	double getResult(double  money) override
	{
		return money * m_discount;
	}
};

//满减算法
class Algorithm_2 : public AbstractAlgorithm
{
	double m_sum;
	double m_sub;

public:
	Algorithm_2(double sum, double sub) :m_sum(sum),m_sub(sub)
	{
		if (m_sum == 0)
		{
			m_sum = 1e-10;
		}
	}

	double getResult(double  money) override
	{
		return money - (money / m_sum) * m_sub;
	}
};