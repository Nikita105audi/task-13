#include <iostream>

int main()
{
	int number1,number2;
	std::cout << "Enter one number" << std::endl;
	std::cin >> number1;
	std::cout << "Enter two number" << std::endl;
	std::cin >> number2;
	std::cout << "Enter symvol" << std::endl;
	char op = ' ';
	std::cin >> op;
	switch (op)
	{
	case '+':
		std::cout << number1 + number2 << std::endl;
		break;

	case '-':
		std::cout << number1 - number2 << std::endl;
		break;
	case '*':
		std::cout << number1 * number2 << std::endl;
		break;

	case '/':

		if (number2 == 0 )
		{
			std::cout << "Error" << std::endl;
		}
		else if (number1 / number2 && number2 !=0)
		{
			int result = number1 / number2;
			int rema = number1 % number2;
			std::cout << number1 << " / " << number2 << " = " << result
				<< " (Остаток) " << rema << std::endl;
		}
		break;
	default:
		std::cout << "Error"<< op << std::endl;
			break;
	}
	return 0;
}