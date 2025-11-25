#include <iostream>

int Multiplly(int a, int b)
{
	return a * b;
}

int main()
{	
	std::cout << "Geben Sie die erste Zahl : ";
	std::cin >> int x;
	std::cout << "Geben Sie die zweite Zahl : ";
	std::cin >> int y;

	int res = Multiply(x, y);
	std::cout << res << std::endl;
	return 0;
}
