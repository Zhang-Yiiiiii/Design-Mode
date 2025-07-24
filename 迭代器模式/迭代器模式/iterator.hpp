#pragma once
#include "aggregate.hpp"
#include <iostream>
#include <string>
#include <vector>

using namespace std;

template<typename T>
class Iterator
{
public:
	virtual T next() = 0;
	virtual T cur() = 0;
};

template<typename T>
class ConcreteIterator : public Iterator<T>
{
public:
	ConcreteIterator(ConcreteAggregate<T>* a): m_a(a)
	{

	}

	T next() override
	{
		return (*m_a)[m_cur++];
	}

	T cur() override
	{
		return (*m_a)[m_cur];
	}


	ConcreteAggregate<T>* m_a;
	int m_cur = 0;
};