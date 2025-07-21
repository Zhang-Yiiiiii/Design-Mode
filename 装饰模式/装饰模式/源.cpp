#include <iostream>

#include <string>

using namespace std;

class Person
{
public:
	Person() {};
	Person(string name) :m_name(name) {};
	
	virtual void show()
	{
		cout << "我是 " << m_name << endl;
	}


	operator bool()
	{
		return m_name!="";
	}

private:

	string m_name;
};

class Decrator : public Person
{
public:
	
	void Decrate(Person *component)
	{
		m_component = component;
	}

	void show() override
	{
		m_component->show();
	}

protected:
	Person* m_component;
};

class ConcretA : public Decrator
{
public:
	void show() override
	{
		cout << "装饰A" << endl;
		Decrator::show();
	}
};

class ConcretB : public Decrator
{
public:

	void show() override
	{
		cout << "装饰B" << endl;
		Decrator::show();
	}
};


class ConcretC : public Decrator
{
public:


	void show() override
	{
		cout << "装饰C" << endl;
		Decrator::show();
	}
};

class ConcretD : public Decrator
{
public:


	void show() override
	{
		cout << "装饰D" << endl;
		Decrator::show();
	}
};

int main()
{
	Person *zy = new Person("zy");

	ConcretA *a = new ConcretA;
	a->Decrate(zy);

	ConcretB* b = new ConcretB;
	b->Decrate(a);

	b->show();
	return 0;
}