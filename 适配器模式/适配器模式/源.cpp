#include <iostream>
#include <string>

using namespace std;

class Player
{
public:
	Player(string name) : m_name(name) {}
protected:
	string m_name;
};

class ForeignPlayer : public Player
{
public:
	ForeignPlayer(string name) : Player(name) {}

	void attack()
	{
		cout << "foreign player attck" << endl;
	}
};

class ChinesePlayer : public Player
{
public:
	ChinesePlayer(string name) : Player(name) {}

	void ChineseAttack()	//中文的进攻
	{
		cout << "中国运动员进攻" << endl;
	}
};

class Adapter
{
public:
	void attack()
	{
		m_cp->ChineseAttack();
	}
private:
	ChinesePlayer* m_cp = new ChinesePlayer("中国运动员");
};

int main()
{
	ForeignPlayer* fp = new ForeignPlayer("fp");
	Adapter* ap = new Adapter;

	fp->attack();
	ap->attack();

}