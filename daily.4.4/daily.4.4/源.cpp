#include <iostream>
#include "Sales_item.h"
int main()
{
	Sales_item item1, sumitem;
	while (std::cin >> item1)
	{
		sumitem += item1;
	}
std::cout << sumitem;
	return 0;
}
