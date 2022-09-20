#include <iostream>
#include <vector>

#include "ft_vector.hpp"

using std::string;

void ft_vector_test();
void std_vector_test();

void print_intvector_info(const string & name, const ft::vector<int> & v)
{
	std::cout << name << std::endl;
	std::cout << "size : " << v.size() << " capacity : " << v.capacity() << std::endl;
	std::cout << "elements : ";
	for (int i = 0 ; i < v.size() ; i++)
		std::cout << "  " << v.at(i);
	std::cout << std::endl;
}

void print_intvector_info(const string & name, const std::vector<int> & v)
{
	std::cout << name << std::endl;
	std::cout << "size : " << v.size() << " capacity : " << v.capacity() << std::endl;
	std::cout << "elements : ";
	for (int i = 0 ; i < v.size() ; i++)
		std::cout << "  " << v.at(i);
	std::cout << std::endl;
}

int main()
{
	std::cout << "\033[1;35m";
	std::cout << "FT_VECTOR CASE";
	std::cout << "\033[0m" << std::endl;
	ft_vector_test();
	std::cout << "\033[1;35m";
	std::cout << "STD_VECTOR CASE";
	std::cout << "\033[0m" << std::endl;
	std_vector_test();
}

void ft_vector_test()
{
	using ft::vector;
	// (constructors)
	//	---> default
	vector<int> myvector1;
	print_intvector_info("myvector1", myvector1);
	//	---> fill
	vector<int> myvector2(4U, 5);
	print_intvector_info("myvector2", myvector2);
	//	---> range
	int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
	vector<int> myvector3( &(arr[0]), &(arr[9]));
	print_intvector_info("myvector3", myvector3);
	//	---> copy
	vector<int> myvector4(myvector1);
	print_intvector_info("myvector4", myvector4);
	// operator=
	myvector2 = myvector1;
	print_intvector_info("myvector2", myvector2);
	// begin
	//	---> non const
	std::cout << "begin() " << &*(myvector3.begin()) << std::endl;
	std::cout << "value of begin() " << *(myvector3.begin()) << std::endl;
	//	---> const
	// end
	//	---> non const
	std::cout << "end() " << &*(myvector3.end()) << std::endl;
	std::cout << "value of just before end() " << *(myvector3.end() - 1) << std::endl;
	//	---> const
	// rbegin
	//	---> non const
	// std::cout << "rbegin() " << &*(myvector3.rbegin()) << std::endl;
	// std::cout << "value of right after rbegin() " << *(myvector3.rbegin()) << std::endl;
	//	---> const
	// rend
	//	---> non const
	// std::cout << "rend() " << &*(myvector3.rend()) << std::endl;
	// std::cout << "value of rend() " << *(myvector3.rend()) << std::endl;
	//	---> const
	// size
	// max_size
	// resize
	// capcity
	// empty
	// reserve
	// operator[]
	// at
	// front
	// back
	// assign
	// push_back
	// pop_back
	// insert
	// erase
	// swap
	// clear
	// get_allocator
	// (relational operators)
	// swap
	// (destructor)
}

void std_vector_test()
{
	using std::vector;
	// (constructors)
	//	---> default
	vector<int> myvector1;
	print_intvector_info("myvector1", myvector1);
	//	---> fill
	vector<int> myvector2(4U, 5);
	print_intvector_info("myvector2", myvector2);
	//	---> range
	int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
	vector<int> myvector3( &(arr[0]), &(arr[9]));
	print_intvector_info("myvector3", myvector3);
	//	---> copy
	vector<int> myvector4(myvector1);
	print_intvector_info("myvector4", myvector4);
	// operator=
	myvector2 = myvector1;
	print_intvector_info("myvector2", myvector2);
	// begin
	//	---> non const
	std::cout << "begin() " << &*(myvector3.begin()) << std::endl;
	std::cout << "value of begin() " << *(myvector3.begin()) << std::endl;
	//	---> const
	// end
	//	---> non const
	std::cout << "end() " << &*(myvector3.end()) << std::endl;
	std::cout << "value of just before end() " << *(myvector3.end() - 1) << std::endl;
	//	---> const
	// rbegin
	//	---> non const
	std::cout << "rbegin() " << &*(myvector3.rbegin()) << std::endl;
	std::cout << "value of right after rbegin() " << *(myvector3.rbegin()) << std::endl;
	//	---> const
	// rend
	//	---> non const
	std::cout << "rend() " << &*(myvector3.rend()) << std::endl;
	std::cout << "value of rend() " << *(myvector3.rend()) << std::endl;
	//	---> const
	// size
	std::cout << "myvector3 size : " << myvector3.size() << std::endl;
	// max_size
	std::cout << "myvector3 max_size : " << myvector3.max_size() << std::endl;
	// capcity
	std::cout << "myvector3 capatcity : " << myvector3.capacity() << std::endl;
	// resize
	std::cout << "resize myvector3 to 3" << std::endl;
	myvector3.resize(3);
	print_intvector_info("myvector3", myvector3);
	std::cout << "resize myvector3 to 15" << std::endl;
	myvector3.resize(15);
	print_intvector_info("myvector3", myvector3);
	// empty
	std::cout << std::boolalpha;
	std::cout << "myvector1 is empty ? : " << myvector1.empty() << std::endl;
	std::cout << "myvector3 is empty ? : " << myvector3.empty() << std::endl;
	std::cout << std::noboolalpha;
	// reserve
	// operator[]
	std::cout << "[] for "
	// at
	// front
	// back
	// assign
	// push_back
	// pop_back
	// insert
	// erase
	// swap
	// clear
	// get_allocator
	// (relational operators)
	// swap
	// (destructor)
}