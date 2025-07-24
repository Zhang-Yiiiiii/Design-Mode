#include <iostream>
#include <string>
#include <vector>

using namespace std;


class Component
{
public:
	Component(string name) : m_name(name) {}

	virtual void add(Component*) = 0;
	virtual void remove() = 0;

	virtual void display(int depth)
	{
		for (int i = 0; i < depth; i++)
		{
			cout << "-";
		}
		cout << m_name << endl;
	}

protected:
	string m_name;
};

class Leaf : public Component
{
public:

	Leaf(string name) : Component(name) {}

	void add(Component*) override
	{
	}

	void remove() override
	{

	}

	void display(int depth) override
	{
		for (int i = 0; i < depth; i++)
		{
			cout << "-";
		}
		cout << m_name << endl;
	}
};


class Composite : public Component
{
public:
	Composite(string name) : Component(name) {}

	void add(Component* c) override
	{
		m_v.push_back(c);
	}

	void remove() override
	{
		m_v.pop_back();
	}

	void display(int depth) override
	{
		for (int i = 0; i < depth; i++)
		{
			cout << "-";
		}
		cout << m_name << endl;

		for (auto i : m_v)
		{
			i->display(depth + 2);
		}
	}

private:
	vector<Component*> m_v;
};


int main()
{
	Composite c("root");
	Composite c_1("branch_1");
	Composite c_2("branch_2");
	Leaf l("leaf");
	Leaf l_1("leaf_1");
	Leaf l_2("leaf_2");
	Leaf l_1_1("leaf_1_1");
	

	c.add(&l);
	c.add(&c_1);
	c.add(&c_2);
	c_1.add(&l_1);
	c_1.add(&l_2);
	c_2.add(&l_1_1);

	c.display(1);
}