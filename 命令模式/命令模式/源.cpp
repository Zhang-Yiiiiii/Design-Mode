#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Receiver
{
public:
	Receiver(string name) : m_name(name) {}

	void exe_A()
	{
		cout << "Ö´ÐÐ A ÃüÁî" << endl;
	}

	void exe_B()
	{
		cout << "Ö´ÐÐ B ÃüÁî" << endl;
	}

private:
	string m_name;
};

class Command
{
public:
	Command(Receiver* r) : m_r(r) {}

	virtual void exe() = 0;

protected:
	Receiver* m_r;
};

class Command_A : public Command
{
public:
	Command_A(Receiver* r) : Command(r) {}

	void exe() override
	{
		m_r->exe_A();
	}
};

class Command_B : public Command
{
public:
	Command_B(Receiver* r) : Command(r) {}

	void exe() override
	{
		m_r->exe_B();
	}
};


class Invoker
{
public:
	void add(Command* c)
	{
		m_v.push_back(c);
	}

	void notify()
	{
		for (auto i : m_v)
		{
			i->exe();
		}

		m_v.clear();
	}

private:

	vector<Command*> m_v;
};

int main()
{
	Invoker iv;
	Receiver r("zy");

	iv.add(new Command_A(&r));
	for (int i = 0; i < 5; i++)
	{
		iv.add(new Command_B(&r));
	}

	iv.notify();

	return 0;
}