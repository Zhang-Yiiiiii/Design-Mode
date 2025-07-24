#include <iostream>
#include <string>

using namespace std;

class Implementation
{
public:
	virtual void method() = 0;
};

class ConcreteImt_A : public Implementation
{
public:
	void method()
	{
		cout << "方法A的实现" << endl;
	}
};

class ConcreteImt_B : public Implementation
{
public:
	void method()
	{
		cout << "方法B的实现" << endl;
	}
};


class Abstraction
{
public:
	Abstraction(Implementation* i) : m_i(i)
	{

	}

	virtual void run()
	{
		m_i->method();
	}
private:
	Implementation* m_i;
};

class Concrete : public Abstraction
{
public:
	Concrete(Implementation* i, string brand) : Abstraction(i), m_brand(brand) {}

	void run() override
	{
		cout << m_brand << "   ";
		this->Abstraction::run();
	}

private:
	string m_brand;
};


int main()
{
	Concrete c(new ConcreteImt_A, "Android");
	c.run();

	Concrete c_1(new ConcreteImt_B, "Apple");
	c_1.run();

	return 0;
}