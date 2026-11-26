#include <iostream>

int main()
{
	int day;
	std::cout << "Enter day " << std::endl;
	std::cin >> day;
	switch (day)
	{
	case 1:
		std::cout << "Monday" << std::endl;
		break;

	case 2:
		std::cout << "Vtornik" << std::endl;
		break;

	case 3:
		std::cout << "Sreda" << std::endl;
		break;
	case 4:
		std::cout << "Chetverg" << std::endl;
		break;

	case 5:
		std::cout << "Pytnisa" << std::endl;
		break;

	case 6:
		std::cout << "Sybbota" << std::endl;
		break;
	case 7:
		std::cout << "Voscrestniya" << std::endl;
		break;
	default:
		std::cout << "No day" << std::endl;
		break;
	}
		
		
	


}