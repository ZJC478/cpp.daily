#include<iostream>
int main()
{
	int va1, va2;
	std::cout << "请输入两个数：";
	std::cin >> va1 >> va2;
	if (va1 >= va2)
	{
		for (int n = va2;n <= va1;n++)
		{
			std::cout << " " << n;
		}
	}
	else
	{
		for (int m = va1;m <= va2;m++)
		{
			std::cout << " " << m;
		}

		return 0;
	}
}