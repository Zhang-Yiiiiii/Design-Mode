#include <iostream>
#include <string>

using namespace std;

class Element_A;
class Element_B;


class Visitor
{
public:
	virtual void visitEA(Element_A e) = 0;
	virtual void visitEB(Element_B e) = 0;
};


class Element
{
public:
	Element(string name) : m_name(name) {}

	virtual void accept(Visitor& v) = 0;

	virtual string getName()
	{
		return m_name;
	}

protected:
	string m_name;
};

class Element_A : public Element
{
public:
	Element_A(string name) :Element(name) {}

	void accept(Visitor& v) override
	{
		v.visitEA(*this);
	}
};


class Element_B : public Element
{
public:
	Element_B(string name) :Element(name) {}


	void accept(Visitor& v) override
	{
		v.visitEB(*this);
	}
};


class ConcreteVisitor : public Visitor
{
public:
	void visitEA(Element_A e) override
	{
		cout << "ConcreteVisitor 正在作用于:" << e.getName() << endl;
	}

	void visitEB(Element_B e) override
	{
		cout << "ConcreteVisitor 正在作用于:" << e.getName() << endl;
	}
};

//只需新增新的ConcreteVisitor类就可以添加新的方法
class ConcreteVisitor_1 : public Visitor
{
public:
	void visitEA(Element_A e) override
	{
		cout << "ConcreteVisitor_1 正在作用于:" << e.getName() << endl;
	}

	void visitEB(Element_B e) override
	{
		cout << "ConcreteVisitor_1 正在作用于:" << e.getName() << endl;
	}
};

int main()
{
	Element_A man("man");
	Element_B woman("woman");

	ConcreteVisitor cv;
	ConcreteVisitor_1 cv_1;

	man.accept(cv);
	woman.accept(cv);
	man.accept(cv_1);
	woman.accept(cv_1);

	return 0;
}