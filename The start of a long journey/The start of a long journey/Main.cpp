#include <iostream>
#include <cmath>
#include <windows.h>
double Num1;
double Num2;
double Num;
double ans;
int Power;
void setColor(int colorCode) {
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleTextAttribute(hConsole, colorCode);
}
void getNumbers()
{
	std::cout << "Enter first number: ";
	std::cin >> Num1;
	std::cout << "Enter Second number: ";
	std::cin >> Num2;
}
void getNumber()
{
	std::cout << "Enter number: ";
	std::cin >> Num;
}
void getNumberAndPower()
{
	std::cout << "Enter number: ";
	std::cin >> Num;
	std::cout << "Enter Power(Int): ";
	std::cin >> Power;
}
int main()
{
	SetConsoleOutputCP(65001); // Forces console to use UTF-8
	SetConsoleCP(65001);
	setColor(2);
	std::cout << "Calculator" << std::endl;
	std::string Opperator;
	char choice = 'y';
	while (choice == 'y' || choice == 'Y')
	{
		std::cout << "Choose an operator:" << std::endl;
		std::cout << "! = Special options" << std::endl;
		std::cout << "| + | - | / | * | ! |" << std::endl;
		std::cout << "| x² | x³ | x□ | √ |" << std::endl;
		std::cin >> Opperator;

		if (Opperator == "+")
		{
			getNumbers();
			ans = Num1 + Num2;
		}
		else if (Opperator == "x²")
		{
			getNumber();
			ans = Num * Num;
		}
		else if (Opperator == "x□")
		{
			getNumberAndPower();
			ans = pow(Num, Power);
		}
		else if (Opperator == "√")
		{
			getNumber();
			ans = sqrt(Num);
		}
		else if (Opperator == "x³")
		{
			getNumber();
			ans = Num * Num * Num;
		}
		else if (Opperator == "-")
		{
			getNumbers();
			ans = Num1 - Num2;
		}
		else if (Opperator == "*")
		{
			getNumbers();
			ans = Num1 * Num2;
		}
		else if (Opperator == "/")
		{
			getNumbers();
			ans = Num1 / Num2;
		}
		else if (Opperator == "!")
		{
			std::string Special;
			std::cout << "Choose Between:" << std::endl;
			std::cout << "| Sin | Cos | Tan |" << std::endl;
			std::cin >> Special;
			if (Special == "Tan")
			{
				getNumber();
				ans = tan(Num);
			}
			else if (Special == "Sin")
			{
				getNumber();
				ans = sin(Num);
			}
			else if (Special == "Cos")
			{
				getNumber();
				ans = cos(Num);
			}
			else
			{
				std::cout << "Bad Command!" << std::endl;
			}
		}
		else
		{
			std::cout << "Bad input try again" << std::endl;
		}
		std::cout << "Your answer: " << ans << std::endl;
		std::cout << "Do you want another calculation?: " << std::endl;
		std::cout << "| Y | N |: " << std::endl;
		std::cin >> choice;
	}
	std::cout << "Thank you for using C++ Calculator by harry! ";
}