#include <iostream>
#include <string>

using namespace std;

class S_1
{
public:
	void method()
	{
		cout << "子系统——1" << endl;
	}
};

class S_2
{
public:
	void method()
	{
		cout << "子系统——2" << endl;
	}
};

class Facade	//外观类 用于和子系统进行交互
{
public:
	Facade()
	{
		m_s_1 = new S_1;
		m_s_2 = new S_2;
	}

	void method_1()
	{
		cout << "方法一" << endl;
		m_s_1->method();
	}

	void method_2()
	{
		cout << "方法二" << endl;
		m_s_2->method();
	}

	void method_3()
	{
		cout << "方法三" << endl;
		m_s_1->method();
		m_s_2->method();
	}
private:
	S_1* m_s_1;
	S_2* m_s_2;
};

int main()
{
	Facade f;
	f.method_1();
	f.method_2();
	f.method_3();

	return 0;


}