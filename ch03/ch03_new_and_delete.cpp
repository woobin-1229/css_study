#include <iostream>
using namespace std;

int main()
{
    int* pt_int_value = new int; // 정수를 저장할 메모리 주소를 동적 할당

    *pt_int_value = 100; // 해당 메모리의 시작주소를 
    cout << *pt_int_value << endl;

    delete pt_int_value;

    return 0;
}
