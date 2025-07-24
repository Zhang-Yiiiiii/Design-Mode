#include <iostream>
#include <string>

using namespace std;

class Memo
{
public:
	Memo(string state) : m_state(state) {}

	void set(string state)
	{
		m_state = state;
	}

	string get()
	{
		return m_state;
	}

private:

	string m_state;
};

class Caretaker
{
public:
	Caretaker(Memo memo) :m_memo(memo)
	{

	}

	void set(Memo memo)
	{
		m_memo = memo;
	}

	Memo get()
	{
		return m_memo;
	}

private:
	Memo m_memo;
};

class Originator
{
public:
	Originator() = default;
	Originator(string state) : m_state(state) {}

	Memo create()
	{
		return Memo(m_state);
	}

	void recover(Memo memo)
	{
		m_state = memo.get();
	}

	void display()
	{
		cout << "当前的状态为：" << m_state << endl;
	}

	void change(string newState)
	{
		m_state = newState;
	}

private:
	string m_state;
};

int main()
{
	Originator o("初始状态");

	Caretaker c(o.create());

	o.display();

	o.change("新的状态");

	o.display();

	o.recover(c.get());

	o.display();

	return 0;
}