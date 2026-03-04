#include <iostream>

using namespace std;

class Base
{
public:
	virtual void show()
	{
		cout << "Base class show function called." << endl;
	}
};

class Derived : public Base
{
public:
	void show() override
	{
		cout << "Derived class show function called." << endl;
	}
};

class AnotherDerived : public Base
{
};

int main()
{
	Base base;
	Derived derivedObj;
	AnotherDerived anotherDerivedObj;

	base.show(); // Calls Base's show
	derivedObj.show(); // Calls Derived's show
	anotherDerivedObj.show(); // Calls Base's show (inherited)

	return 0;
}