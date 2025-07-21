#include <iostream>
#include <string>

using namespace std;

class Test
{
public:
	void display()
	{
		cout << "试题1" << endl;
		cout << "答案：" << getAnswear_1() << endl;

		cout << "试题2" << endl;
		cout << "答案：" << getAnswear_2() << endl;

	}

protected:
	virtual string getAnswear_1() = 0;
	virtual string getAnswear_2() = 0;
};

class StudentA : public Test
{
public:
	virtual string getAnswear_1() { return "C"; };
	virtual string getAnswear_2() { return "D"; };
};


class StudentB : public Test
{
public:
	virtual string getAnswear_1() { return "B"; };
	virtual string getAnswear_2() { return "C"; };
};


int main()
{
	StudentA zy;
	zy.display();
	cout << endl;

	StudentB wl;
	wl.display();

	return 0;
}