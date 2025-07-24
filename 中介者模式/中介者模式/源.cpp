#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Colleague;


class Mediator
{
public:
	Mediator() = default;
	virtual void send(string message, Colleague &c) = 0;
	
	void add(Colleague* c) 
	{
		m_v.push_back(c);
	}


protected:
	vector<Colleague*> m_v;
};



class Colleague
{
public:
	Colleague() = default;
	Colleague(Mediator& m) :m_mediator(m)
	{

	}

	virtual void send(string message)
	{
		m_mediator.send(message, *this);
	}

	virtual void getMessage(string message)
	{
		cout << "得到消息" << endl;
	}

protected:
	Mediator& m_mediator;
};

class Colleague_A : public Colleague
{
public:
	Colleague_A() = default;
	Colleague_A(Mediator& m) : Colleague(m)
	{

	}

	void send(string message) override
	{
		this->Colleague::send(message);
	}

	virtual void getMessage(string message)
	{
		cout << "A 得到消息: " << message << endl;
	}
};

class Colleague_B : public Colleague
{
public:
	Colleague_B() = default;

	Colleague_B(Mediator &m) : Colleague(m)
	{

	}

	void send(string message) override
	{
		this->Colleague::send(message);
	}

	virtual void getMessage(string message)
	{
		cout << "B 得到消息: " << message << endl;
	}
};

class ConcreteMediator : public Mediator
{
public:
	void send(string message, Colleague &c) override
	{
		for (auto i : m_v)
		{
			if (i != &c)
			{
				i->getMessage(message);
			}
		}
	}



private:

};

int main()
{
	ConcreteMediator cm;
	Colleague_A ca(cm);
	Colleague_B cb(cm);
	

	cm.add(&ca);
	cm.add(&cb);

	ca.send("你好我是CA");

}