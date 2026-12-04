#include<iostream>
int main()
{
	int a, sum=0;
	while (std::cin >> a)
	{
		sum += a;
	}
	std::cout << "the sum is:" << sum << std::endl;
	return 0;
}