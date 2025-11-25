#include <iostream>

int Multiply(int a, int b)
{
	return a * b;
}

int main()
{	
	int res = Multiply(3, 5);
	std::cout << res << std::endl;
	return 0;
}
