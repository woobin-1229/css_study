#include <iostream>
using namespace std;

int main()
{
	int a = 7;
	int b = 5;
	int result;

	result = a > b ? a : b; //a>b결과에 따라 a 또는 b를 result에 대입
	// 삼항연산자 (조건식) ? 참일때 : 거짓일때;
	cout << "result = " << result << endl;

	return 0;
}