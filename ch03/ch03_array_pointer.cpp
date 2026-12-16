#include <iostream>
using namespace std;

int main()
{
	int lotto[45] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10,
		11, 12, 13, 14, 15, 16, 17, 18, 19, 20,
		21, 22, 23, 24, 25, 26, 27, 28, 29, 30,
		31, 32, 33, 34, 35, 36, 37, 38, 39, 40,
		41, 42, 43, 44 ,45 };

	cout << "lotto[0] Address: " << &lotto[0] << endl;
	cout << "lotto[1] Address: " << &lotto[1] << endl;
	cout << "lotto[2] Address: " << &lotto[2] << endl;
	cout << "lotto[3] Address: " << &lotto[3] << endl;
	cout << "lotto[4] Address: " << &lotto[4] << endl;
	cout << "lotto[5] Address: " << &lotto[5] << endl << endl;

	//포인터 연산으로 배열 원소에 접근
	cout << "(lotto + 0 ) Adderss: " << lotto + 0 << endl;
	cout << "(lotto + 1 ) Adderss: " << lotto + 1 << endl;
	cout << "(lotto + 2 ) Adderss: " << lotto + 2 << endl;
	cout << "(lotto + 3 ) Adderss: " << lotto + 3 << endl;
	cout << "(lotto + 4 ) Adderss: " << lotto + 4 << endl;
	cout << "(lotto + 5 ) Adderss: " << lotto + 5 << endl;

	return 0;
}
//	1.	&lotto[0] == lotto +0 ---> lotto가 첫번째 원소의 주소 &ㅣ=lotto[0]을 가리키기 때문.
//	2.	&배열_변수[인덱스] == 배열_변수 + 인덱스