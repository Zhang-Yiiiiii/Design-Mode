#include <iostream>
#include <string>

using namespace std;

//抽象计算器
class AbstractCal
{
public:
	double m_a;
	double m_b;

	virtual double getResult() = 0;
};

class AddCal : public AbstractCal
{
public:
	double getResult() override
	{
		return m_a + m_b;
	}
};

class SubCal : public AbstractCal
{
public:
	double getResult() override
	{
		return m_a - m_b;
	}
};

//如果新添加一个乘法类
class MulCal : public AbstractCal
{
public:
	double getResult() override
	{
		return m_a * m_b;
	}
};

//抽象工厂
class AbstractF
{
public:
	virtual AbstractCal* create() = 0;
};

//具体工厂
class AddF : public AbstractF
{
public:
	AbstractCal* create() override
	{
		return new AddCal();
	}
};

class SubF : public AbstractF
{
public:
	AbstractCal* create() override
	{
		return new SubCal();
	}
};

//新增乘法工厂
class MulF : public AbstractF
{
public:
	AbstractCal* create() override
	{
		return new MulCal();
	}
};

int main()
{
	AbstractF* af = new SubF();

	AbstractCal * ac = af->create();

	ac->m_a = 10;
	ac->m_b = 20;
	cout << ac->getResult() << endl;

	//使用新增的乘法计算器
	AbstractF* amf = new MulF();

	AbstractCal* mulCal = amf->create();

	mulCal->m_a = 20;
	mulCal->m_b = 9;
	cout << mulCal->getResult() << endl;


}