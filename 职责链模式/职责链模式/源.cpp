#include <iostream>
#include <string>

using namespace std;

class Manager
{
public:
	void setS(Manager* m)
	{
		m_successor = m;
	}

	virtual void request(int i) = 0;
protected:
	string m_name;
	Manager* m_successor;
};

class Manager_A : public Manager
{
public:
	void request(int i) override
	{
		if (i < 10)
			cout << "Manager_A handles the request" << endl;
		else if (m_successor)
		{
			m_successor->request(i);
		}
	}
};

class Manager_B : public Manager
{
public:
	void request(int i) override
	{
		if (i < 50)
			cout << "Manager_b handles the request" << endl;
		else if (m_successor)
		{
			m_successor->request(i);
		}
	}
};

int main()
{
	Manager_A ma;
	Manager_B mb;

	ma.setS(&mb);

	ma.request(5);
	ma.request(20);

}