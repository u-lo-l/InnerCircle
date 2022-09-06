/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vector.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkim2 <dkim2@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/09/06 16:16:00 by dkim2             #+#    #+#             */
/*   Updated: 2022/09/07 04:17:40 by dkim2            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <memory> // for allocator

/*
	ft_vector.hpp contains these followings
	A. Classes
		- vector
		- vector<bool> -> not required in ft_containers
	B. Functions
		- begin()
		- end()
*/
namespace ft
{
	/*
		ft::vector class contains these followings
		generic form : template < class T, class Alloc = allocator<T> > class vector;
		A. Member Types
			- value_type
			- allocator_type
			- reference
			- const_reference
			- pointer
			- const_pointer
			- iterator
			- const_iterator
			- reverse_iterator
			- const_reverse_iterator
			- differnce_type
			- size_type
		B. Member Functions
			- (constructor)
			- (destructor)
			- operator=
		C. Iterator
			- begin()
			- end()
			- rbegin()
			- rend()
		D. Capacity
			- size()
			- max_size()
			- resize()
			- capacity()
			- empty()
			- reserve()
		E. Element access
			- operator[]
			- at()
			- front()
			- back()
		F. Modifiers
			- assign()
			- push_back()
			- pop_back()
			- insert()
			- erase()
			- swap()
			- clear()
		G. Allocator
			- get_allocator()
		H. Non-member function overloads
			- (relational operators)
			- swap()
	*/
	template <class T, class Alloc = std::allocator<T> >
	class vector
	{
	public :
		// A. Member Type
		// typedef T											value_type;
		// typedef Alloc										allocator_type;
		// typedef typename allocator_type::reference			reference;
		// typedef typename allocator_type::const_reference	const_reference;
		// typedef typename allocator_type::pointer			pointer;
		// typedef typename allocator_type::const_pointer		const_pointer;
		
	};
}