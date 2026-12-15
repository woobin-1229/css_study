#include <iostream>

int main()
{
	int a, b, c;
	std::cin >> a >> b;
	std::cin >> c;

	if ((b + c) < 60) // 분끼리 더해도 시간에 영향이 안가는 경우
		std::cout << a << " " << b + c;
	else if ((b + c) >= 60) // 분끼리 더해서 60을 넘길때
		std::cout << (a + (b + c) / 60) % 24 << " " << (b + c) % 60;
}