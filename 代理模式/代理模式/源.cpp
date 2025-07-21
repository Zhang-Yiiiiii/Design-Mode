#include <iostream>
#include <string>

using namespace std;

class Subject
{
public:

	Subject(string name) : m_name(name) {};


	string m_name;
};

class RealSubject :public Subject
{
public:
	RealSubject(string name) :Subject(name) {};

	string Request(string str)
	{
		string temp = "";
		temp += m_pursuit->m_name;
		temp += "我想送你";
		temp += str;
		
		return temp;
	}

	void setPursuit(Subject* p)
	{
		m_pursuit = p;
	}
private:
	Subject * m_pursuit;	//请求对象

};

class Proxy : public Subject
{
public:
	Proxy(string name,RealSubject* rs) :Subject(name), RS(rs) {};

	void request(string str)
	{
		cout<< RS->Request(str);
	}

private:
	RealSubject* RS;	//代理对象

};

int main()
{
	RealSubject* boy = new RealSubject("zy");
	Proxy *proxy = new Proxy ("proxy",boy);
	Subject* girl = new Subject("beautiful girl");

	boy->setPursuit(girl);

	proxy->request("鲜花");
	cout << endl;
	proxy->request("chocolate");

	return 0;
}