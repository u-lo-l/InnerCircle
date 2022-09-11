#include <iostream>
#include "ft_iterator.hpp"
#include "ft_vector_iterator.hpp"

int main()
{
	int * ptr1 = new int(1);
	int * ptr2 = new int(2);
	std::cout << (void *)ptr1 << std::endl << (void *)ptr2 << std::endl;
	std::cout << *ptr1 << std::endl << *ptr2 << std::endl;
	std::cout << ((ptr1 == ptr2) ? "SAME" : "NOT SAME") << std::endl;


	ft::vectorIterator<int> i1(ptr1);
	ft::vectorIterator<int> i2(ptr2);
	std::cout << ((i1 == i2) ? "SAME" : "NOT SAME") << std::endl;

	delete ptr1;
	delete ptr2;
}