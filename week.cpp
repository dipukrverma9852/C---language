#include <iostream>
using namespace std;
int main()
{
	int a, b, c, ch;
	cout << "Enter two number";
	cin >> a >> b;
	cout << "Enter any choice";
	cout << "\n 1-addition,2-substruction,3-multiply,4-division,5-remainder";
	cin >> ch;
	if (ch == 1)
	{
		c = a + b;
		cout << c;
	}
	else if (ch == 2)
	{
		c = a - b;
		cout << c;
	}
	else if (ch == 3)
	{
		c = a * b;
		cout << c;
	}
	else
		cout << "invailed number";
}
