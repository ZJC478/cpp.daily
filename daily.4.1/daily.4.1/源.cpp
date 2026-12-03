#include<iostream>
int main()
{
	int sum = 0, va = 50;
	while (va <= 100)
	{
		sum += va;
		va++;
	}
	std::cout << "The sum of 50 to 100 is :" << sum << std::endl;
	return 0;
}