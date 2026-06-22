#include <iostream>
#include <string>

#include "iter.hpp"

template <typename T>
void print(T const &value)
{
	std::cout << value << std::endl;
}

void increment(int &value)
{
	++value;
}

int main(void)
{
	int numbers[] = {1, 2, 3};
	std::string const words[] = {"one", "two", "three"};

	iter(numbers, 3, increment);
	iter(numbers, 3, print<int>);
	iter(words, 3, print<std::string>);
	return (0);
}
