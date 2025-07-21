#include <iostream>
#include <string>
#include <vector>
#include <functional>

using namespace std;

//普通观察者模式
class Observer
{
public:
	Observer() {}
	Observer(string name, string status) : m_name(name), m_status(status) {}
	
	virtual void update(string newStatus) = 0;

protected:

	string m_name;

	string m_status;
};

class ConcreteObserver : public Observer
{
public:
	ConcreteObserver() {}
	ConcreteObserver(string name, string status) :Observer(name, status) {}

	void update(string newStatus) override
	{
		cout << m_name <<"更新状态：" << newStatus << endl;
	}
};
class Subject
{
public:
	void add(Observer* o)
	{
		m_v.push_back(o);
	}

	void detach(Observer* o)
	{
		for (int i = 0; i < m_v.size(); i++)
		{
			if (m_v[i] == o)
			{
				m_v[i] = nullptr;
			}
		}
	}

	void notify()
	{
		for (auto o : m_v)
		{
			o->update(m_status);
		}
	}

private:
	vector<Observer*> m_v;
	string m_status = "新状态";
};


//观察者模式 + 委托
class Notifier	//相当于subject
{
public:
	Notifier() = default;

	Notifier(string status) :m_status(status) {}

	void add(std::function<void(string)> f)
	{
		m_f.push_back(f);
	}

	void detach() {};	//略

	void notify()
	{
		update();
	}

private:
	string m_status;

	vector<std::function<void(string)>> m_f;

	void update()
	{
		for (auto f : m_f)
		{
			f(m_status);
		}
	}
};

class Student
{
public:
	void study(string status)
	{
		cout << "Studnet 更新状态：" << status << endl;
	}
};

class Worker
{
public:
	void work(string status)
	{
		cout << "Worker 更新状态：" << status << endl;
	}
};


int main()
{
	//test_1
	Subject* s = new Subject;
	s->add(new ConcreteObserver("zy", "睡觉"));
	s->add(new ConcreteObserver("wl", "上班"));

	s->notify();

	//test_2
	Notifier* n = new Notifier("新状态");
	Student* student = new Student;
	Worker* worker = new Worker;

	function<void(string)> f_1 = [student](string status)	//匿名表达式
		{
			student->study(status);
		};

	function<void(string)> f_2 = std::bind(&Worker::work, worker, std::placeholders::_1);

	n->add(f_1);
	n->add(f_2);

	n->notify();


}