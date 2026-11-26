#include <iostream>

int main()
{
	int month;
	std::cout << "Enter month" << std::endl;
	std::cin >> month;
	switch (month)
	{
	case 12: case 1: case 2:
		std::cout << "Zima" << std::endl;
		break;
	case 3: case 4: case 5:
		std::cout << "Vesna" << std::endl;
		break;
	case 6: case 7: case 8:
		std::cout << "Leto" << std::endl;
		break;
	case 9: case 10: case 11:
		std::cout << "Osen" << std::endl;
		break;
	default:
		std::cout << "No month" << std::endl;

	}
}