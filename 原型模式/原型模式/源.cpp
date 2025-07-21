#include <iostream>
#include <string>

using namespace std;

class WorkExp
{
public:
	WorkExp() {}

	WorkExp(string we) :m_we(we) {}

	void set(string str)
	{
		m_we = str;
	}

	string get()
	{
		return m_we;
	}

private:
	string m_we;
};

class Resume
{
public:
	Resume() {}

	Resume(string name, WorkExp* we) : m_name(name), m_we(we) {}

	Resume clone()	//克隆方法
	{
		Resume temp = *this;

		temp.m_we = new WorkExp(this->m_we->get());	//深拷贝

		return temp;
	}

	void setName(string name)
	{
		m_name = name;
	}

	void setWorkExp(string str)
	{
		if (m_we == nullptr)
		{
			m_we = new WorkExp;
		}

		m_we->set(str);
	}

	void display()
	{
		cout << "姓名: " << m_name << endl;
		cout << "工作经历: " << m_we->get() << endl;
	}

private:
	string m_name;

	WorkExp* m_we;
};


int main()
{
	Resume a("zy", new WorkExp("第一次工作XX公司"));

	Resume b = a.clone();

	Resume c = a.clone();

	c.setWorkExp("第二次工作YY公司");

	a.display();
	cout << "--------------------------------" << endl;
	b.display();
	cout << "--------------------------------" << endl;
	c.display();

}