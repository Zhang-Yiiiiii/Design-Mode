#pragma once
#include "iterator.hpp"
#include <iostream>
#include <string>
#include <vector>

using namespace std;


template<class T>
class Iterator;

template<class T>
class ConcreteIterator;


template<typename T>
class Aggregate
{
public:
	virtual Iterator<T>* createIter() = 0;

	void add(T t)
	{
		m_v.push_back(t);
	}
	void display()
	{
		for (int i = 0; i < count(); i++)
		{
			cout << m_v.at(i) << "  ";
		}
		cout << endl;
	}

	T operator[](int index)
	{
		if (index < count())
			return m_v[index];

		if (count() == 0)
		{
			abort();
		}
		else
		{
			return m_v[count() - 1];
		}
	}

	int count() const
	{
		return m_v.size();
	}

private:

	vector<T> m_v;
};

template<typename T>
class ConcreteAggregate : public Aggregate<T>
{
public:
	Iterator<T>* createIter() override
	{
		return new ConcreteIterator<T>(this);
	}
};
