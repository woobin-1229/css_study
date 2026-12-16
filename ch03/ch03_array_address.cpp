#include <iostream>
using namespace std;

int main()
{
	//배열선언\
	자료형 배열_이름[크기] = {값1, 값2 ..... 값n};

	int lotto[45] = { 1,2,3,4,5,6,7,8,9,10, 11,12,13,14,15,16,17,18,19,20, 21,22,23,24,25,26,27,28,29,30, 31,32,33,34,35,36,37,38,39,40, 41,42,43,44,45 };

	cout << "lotto[0] Address: " << &lotto[0] << endl;
	cout << "lotto[1] Address: " << &lotto[1] << endl;
	cout << "lotto[2] Address: " << &lotto[2] << endl;
	cout << "lotto[3] Address: " << &lotto[3] << endl;
	cout << "lotto[4] Address: " << &lotto[4] << endl;
	cout << "lotto[5] Address: " << &lotto[5] << endl;

	return 0;
}
//lotto[0] Address: 000000A7D08FFC60
//lotto[1] Address: 000000A7D08FFC64
//lotto[2] Address : 000000A7D08FFC68
//lotto[3] Address : 000000A7D08FFC6C
//lotto[4] Address : 000000A7D08FFC70
//lotto[5] Address : 000000A7D08FFC74
//주소가 4바이트씩 연속되어 저장.