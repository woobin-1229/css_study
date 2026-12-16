#include <iostream>
using namespace std;

int main()
{
	int array[5] = { 1,2,3,4,5 };
	int* pointer_array = array; //array == array[0]의 주소

	cout << "array: " << array << endl;
	cout << "pointer_array: " << pointer_array << endl << endl;

	cout << "sizeof(array): " << sizeof(array) << endl; //4byte* 5개
	cout << "sizeof(pointer_array): " << sizeof(pointer_array) << endl; // 포인터 변소의 크기인 8byte

	return 0;
}