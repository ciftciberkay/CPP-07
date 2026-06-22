#include <iostream>

#include "Array.hpp"

int main(void)
{
	Array<int> a(3);

	for (unsigned int i = 0; i < a.size(); ++i)
		a[i] = i + 1;

	Array<int> b(a);
	b[0] = 42;

	std::cout << "a[0] = " << a[0] << std::endl;
	std::cout << "b[0] = " << b[0] << std::endl;
	std::cout << "size = " << a.size() << std::endl;

	try
	{
		std::cout << a[3] << std::endl;
	}
	catch (std::exception const &e)
	{
		std::cout << "out of bounds" << std::endl;
	}
	return (0);
}
