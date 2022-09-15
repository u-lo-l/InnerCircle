
#include <iostream>
#include <type_traits>
#include <exception>

template <typename T>
class Foo
{
public :
	typedef T				type;
	typedef T*				pointer;
	typedef unsigned int	size_type;
private :
	size_type	_size;
	pointer		_arr;
	Foo() : _size(0), _arr(NULL) {};
public :
	Foo(
			typename std::enable_if<std::is_integral<T>::value, T>::type n,
			const type val)
	: _size(n)
	{
		std::cout << "FILL CONSTRUCTOR" << std::endl;
		if ( std::is_signed<T>::value && _size < 0)
			_size = 0;
		_arr = new type[_size];
		for (int i = 0 ; i < _size ; i++)
			_arr[i] = val;
	}

	template <class C>
//	Foo( C start,
	Foo( typename std::enable_if<std::is_pointer<C>::value, C>::type start,
		C end )
//	Foo ( C start, C end )
	{
		std::cout << "RANGE CONSTRUCTOR" << std::endl;
		_arr = new type[0];
		_size = 0;
	}

	~Foo()	{ delete [] _arr; }
	
	friend std::ostream & operator<<(std::ostream & os, const Foo<T> & F)
	{
		os << std::endl << "Foo ARRAY : ";
		if (F._size == 0)
		{
			os << "EMPTY";;
			return (os);
		}
		for (int i = 0 ; i < F._size ; i++)
			os << F._arr[i] << "  ";
		return (os);
	}
};


int main()
{
	int ARR[5] = {3, 5, 7, 9, 11};
	Foo<int> foo1(5, 4);
	Foo<int> foo2(ARR , ARR + 4);
	std::cout << foo1 << std::endl << std::endl << foo2 << std::endl;
}

