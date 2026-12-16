#include <iostream>
using namespace std;

//자료형 *변수_이름 = new 자료형[크기]
//delete[] 변수_이름;
int main()
{
	int* pt_int_array_value = new int[5];

	for (int i = 0; i < 5; i++)
	{
		pt_int_array_value[i] = i;
	}

	for (int i = 0; i < 5; i++)
	{
		cout << pt_int_array_value[i] << endl;
	}

	//배열 메모리를 할당 했으면 똑같이 배열 형태로 메모리를 해제해야함. 그렇지 않으면 메모리 누수가 발생.
	delete[] pt_int_array_value; 

	return 0;
}
