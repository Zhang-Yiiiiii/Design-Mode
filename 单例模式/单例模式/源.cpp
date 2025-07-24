#include <iostream>
#include <string>

using namespace std;

class Single
{
public:
	static Single& getInstance()
	{
		static Single instance;
		return instance;
	}

	void f()
	{
		cout << "Single instance" << endl;
	}

private:
	Single() = default;
	Single(const Single&) = delete;
	Single& operator=( const Single&) = delete;
};

int main()
{
	Single& s = Single::getInstance();

	s.f();
}