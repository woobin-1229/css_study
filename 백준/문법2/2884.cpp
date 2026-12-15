#include <iostream>

int main()
{
	int h, m;
	std::cin >> h >> m;
	if (m > 45)
		std::cout << h << " " << m - 45;
	else if (m == 45)
		std::cout << h << " " << "0";
	else if (m < 45)
		if (h == 0)
			std::cout << "23" << " " << 60 + (m - 45);
		else
			std::cout << h - 1 << " " << 60 + (m - 45);
}
