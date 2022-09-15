
/*
	is_integral 클래스는 integral_constant를 상속한다.

	integral_constant : 
*/

namespace ft
{
	template<class T, T v>
	struct integral_constant
	{
		// (static) member constant
		const static T value = v;
		//member types
		typedef T value_type;
		typedef integral_constant<T, v> type;
		// Member function
		const operator value_type() const { return value; }
	}

	typedef integral_constant<bool, true> true_type;

	typedef integral_constant<bool, false> false_type;

	template< typename T >
	struct is_integral
	{
		typedef bool value_type;
		typedef value_type type;
		
		value_type value;
		operator value_type();
	};

};