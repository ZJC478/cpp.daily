#include <iostream>
int main()
{
	int sum = 0;//从1加到10
	for (int va1 = 1;va1 <= 10;++va1)
	{
		sum += va1;
		va1++;
	}
	std::cout << "the sum of 1 到 10 is" << sum << std::endl;
	return 0;
}