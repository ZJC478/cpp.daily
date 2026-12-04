#include<iostream>
#include"Sales_item.h"
int main()
{
	Sales_item item, item1;
	if (std::cin >> item)
	{
		int cut = 1;
		while (std::cin >> item1)
		{
			if (item.isbn() == item1.isbn())
				++cut;
			else
			{
				std::cout << item.isbn() << " occurs " << cut << " times " << std::endl;
				item = item1;
				cut = 1;
			}
		}
		std::cout << item.isbn() << " occurs " << cut << " times " << std::endl;
			
	}
	return 0;
}