#include <iostream>
#include <string>

using namespace std;


class Work;
class State;




class State
{
public:
	virtual void handle(Work& w) = 0;
};

class StateA : public State
{
public:
	void handle(Work& w) override;
};

class StateB : public State
{
public:
	void handle(Work& w) override;
};

class Work
{
public:
	void work();

	double hour = 0;
	State* m_s;
};

int main()
{
	Work w;
	w.m_s = new StateA;
	cout << "00:00" << endl;
	w.work();

	w.hour = 14;
	cout << "14:00" << endl;
	w.work();

	w.hour = 10;
	cout << "10:00" << endl;
	w.work();

}


void StateA::handle(Work& w) 
{
	if (w.hour < 12)
	{
		cout << "上午时段，状态良好" << endl;
	}
	else
	{
		w.m_s = new StateB;
		w.work();
	}
}

void StateB::handle(Work& w) 
{
	if (w.hour < 12)
	{
		w.m_s = new StateA;
		w.work();
	}
	else
	{
		cout << "下午时段，有点累了" << endl;
	}
}


void Work::work()
{
	m_s->handle(*this);
}