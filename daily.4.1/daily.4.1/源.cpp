#include<iostream>
int main()
{
	int sum = 0, va = 10;
	while (va>=0)
	{
		sum += va;
		va--;
	}
	std::cout << "The sum of 10to 0 is :" << sum << std::endl;
	return 0;
}