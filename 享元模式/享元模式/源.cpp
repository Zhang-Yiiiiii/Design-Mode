#include <iostream>
#include <string>
#include <map>

using namespace std;

class Flyweight
{
public:
	virtual void oper(string extrinsicState) = 0;

	string m_name;
};

class Flyweight_A : public Flyweight
{
public:

	void oper(string extrinsicState) override
	{
		cout << "Flayweight_A 正在执行, 外部状态为：" << extrinsicState << endl;
	}
};

class Flyweight_B : public Flyweight
{
public:

	void oper(string extrinsicState) override
	{
		cout << "Flayweight_B 正在执行, 外部状态为：" << extrinsicState << endl;
	}
};

class FlyweightFactory
{
public:
	Flyweight* get(int id)
	{
		if (m_m.find(id) == m_m.end())
		{
			m_m[id] = create(id);
			return m_m[id];
		}
		else
		{
			return m_m[id];
		}
	}

	Flyweight* create(int id)
	{
		if (id == 1)
		{
			return new Flyweight_A;
		}
		else if (id == 2)
		{
			return new Flyweight_B;
		}
	}

private:
	map<int, Flyweight*> m_m;
};

int main()
{
	FlyweightFactory ff;
	Flyweight* fa = ff.get(1);
	Flyweight* fb = ff.get(1);
	Flyweight* fc = ff.get(2);

	fa->m_name = "instance 1";
	fc->m_name = "instance 2";

	cout << "fa: " << fa->m_name << endl
		<< "fb: " << fb->m_name << endl
		<< "fc: " << fc->m_name << endl;

	fa->oper("fa");
	fb->oper("fb");
	fc->oper("fc");


}