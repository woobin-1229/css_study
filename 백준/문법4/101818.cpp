#include <iostream>
using namespace std;

int main()
{
	int n;
	int m, M;
	cin >> n;

	int* array_pt_n = new int[n];
	for (int i = 0; i < n; i++)
	{
		cin >> array_pt_n[i];
	}
	m = *array_pt_n;
	M = *array_pt_n;

	for (int i = 1; i < n; i++)
	{

		if (array_pt_n[i] < m)
		{
			m = array_pt_n[i];
		}
		if (array_pt_n[i] > M)
		{
			M = array_pt_n[i];
		}
	}
	cout << m << " " << M << endl;

	delete[] array_pt_n;

	return 0;
}