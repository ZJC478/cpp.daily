#include <iostream>
int main()
{
	int sum = 0;//ä»?åŠ åˆ°10
	for (int va1 = -100;va1 <= 100;++va1)
	{
		sum += va1;
	}
	std::cout << "the sum of -100 µ½ 100 is " << sum << std::endl;
	return 0;
}