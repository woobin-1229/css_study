#include <iostream>

int main()
{
	int a, b, c;
	std::cin >> a >> b >> c;
	if (a == b && c == b)
		std::cout << 10000 + a * 1000;
	else if (a == b || a == c || b == c) {
		if (b == c)
			std::cout << 1000 + b * 100;
		else
			std::cout << 1000 + a * 100;
	}
	else
	{
		if (a > b && a > c)
			std::cout << a * 100;
		else if (b > a && b > c)
			std::cout << b * 100;
		else if (c > a && c > b)
			std::cout << c * 100;
	}
}
