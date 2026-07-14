#include <iostream>
using namespace std;
int main()
{
	int n, i, s, j, t;
	cout << "\n Enter the numbers of odd's sum";
	cin >> n;
	t = 0;
	s = 0;
	for (i = 1; i <= n; i++)
	{
		for (j = 0; j < i; j++)
		{
			t = j;
		}
		s += (i + t) * (i + t) * (i + t);
	}
	cout << s;
}