#include <iostream>
using namespace std;

int main()
{
	int a = 5, b = 2, c = 8;

	int result_1 = a + b * c;
	cout << "result 1 = " << result_1 << endl;

	int result_2 = (a + b) * c;
	cout << "result 2 = " << result_2 << endl;

	a += b * c;
	cout << "result_3 = " << a << endl;

	bool condition = true;
	int result_4 = (condition && a > b) ? a : b;
	cout << "result 4 = " << result_4 << endl;

	return 0;
}