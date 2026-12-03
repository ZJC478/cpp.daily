#include <iostream>
int main()
{
	std::cout << "请输入两个数字(前一个数小于后一个数）：";
	int v1, v2, n;
	std::cin >> v1 >> v2;
	n = v1;
	while (n <= v2)
	{
		std::cout << n << std::endl;
		n++;
	}
	return 0;
}
