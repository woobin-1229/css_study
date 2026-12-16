#include <iostream>
using namespace std;

int main()
{
	int n;
	cin >> n;

	int* int_array_pt = new int[n];

	for (int i = 0; i < n; i++)
	{
		cin >> *(int_array_pt + i);
	}
	int k;
	int a = 0;
	cin >> k;
	for (int i = 0; i < n; i++)
	{
		if (*(int_array_pt + i) == k)
		{
			a++;
		}
	}
	cout << a;
	delete[] int_array_pt;
	return 0;
}