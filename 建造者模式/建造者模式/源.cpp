#include <iostream>
#include <string>

using namespace std;

class Builder;

class Product
{
	friend class Builder;
public:
	void display()
	{
		cout << "部件1：" << m_part_1 << endl;
		cout << "部件2：" << m_part_2 << endl;
	}

	string m_part_1;
	string m_part_2;
};

class Builder
{
public:

	Product* getResult()
	{
		Product* m_product = new Product;
		build(m_product);
		return m_product;
	}



private:
	void build(Product* p)
	{
		build_part_1(p);
		build_part_2(p);
	}

	virtual void build_part_1(Product* p) = 0;
	virtual void build_part_2(Product* p) = 0;	
};

class Builder_1 : public Builder
{
	
private:
	void build_part_1(Product* p) override
	{
		p->m_part_1 = "A形式";
	}

	void build_part_2(Product* p) override
	{
		p->m_part_2 = "B形式";
	}
};


class Builder_2: public Builder
{
private:
	void build_part_1(Product* p) override
	{
		p->m_part_1 = "C形式";
	}

	void build_part_2(Product* p) override
	{
		p->m_part_2 = "D形式";
	}
};

int main()
{
	Builder_1* b1 = new Builder_1;
	Builder_2* b2 = new Builder_2;

	Product* p1 = b1->getResult();
	Product* p2 = b2->getResult();

	cout << "产品1：" << endl;
	p1->display();
	cout << endl;

	cout << "产品2：" << endl;
	p2->display();
}