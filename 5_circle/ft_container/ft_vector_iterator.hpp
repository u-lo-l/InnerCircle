/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vector_iterator.hpp                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkim2 <dkim2@student.42seoul.kr>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/09/07 01:08:38 by dkim2             #+#    #+#             */
/*   Updated: 2022/09/11 22:48:55 by dkim2            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_iterator.hpp"
#include <iostream>

namespace ft
{
	template <class T, class Alloc = std::allocator<T> >
	class vector;

	template<class T>
	class vectorIterator : public ft::iterator<ft::random_access_iterator_tag, T>
	{
	private:
		template <class T, class Alloc = std::allocator<T>>	friend class vector;
		typedef typename ft::iterator<ft::random_access_iterator_tag, T> iterator_type;
	public :
		typedef typename iterator_type::difference_type		difference_type;
		typedef typename iterator_type::value_type			value_type;
		typedef typename iterator_type::pointer				pointer;
		typedef typename iterator_type::reference			reference;
		typedef typename iterator_type::iterator_category	iterator_category;
	private:
		pointer _base;
	public:
		// constructors and destructor
		vectorIterator(pointer ptr = NULL) : _base(ptr) { std::cout << _base << std::endl;}
		vectorIterator(const vectorIterator & other) : _base(other.getBase()) {}
		vectorIterator & operator=(const vectorIterator & other)
		{
			if (this != &other)
				this->_base = other.getBase();
			return (*this);
		}
		~vectorIterator() {}
		// getter
		const pointer & getBase() const { return this->_base; }
		
		reference operator*() const { return (*(this->_base)); }
		pointer operator->() const { return (this->_base); }
		vectorIterator & operator++() { ++_base; return (*this); }
		vectorIterator & operator++(int)
		{
			vectorIterator temp = *this;
			++_base;
			return (temp);
		}
		vectorIterator & operator--() { --_base; return (*this); }
		vectorIterator & operator--(int)
		{
			vectorIterator temp = *this;
			--_base;
			return (temp);
		}
		vectorIterator & operator+(difference_type n) const	{ return (vectorIterator(_base + n)); }
		vectorIterator & operator-(difference_type n) const { return ( *this + (-n)); }
		vectorIterator & operator+=(difference_type n) { _base += n; return (_base); }
		vectorIterator & operator-=(difference_type n) { _base -= n; return (_base); }
		vectorIterator & operator[](difference_type n) { return (_base[n]); }
		const vectorIterator & operator[](difference_type n) const { return (_base[n]); }

		friend bool operator==(const vectorIterator<T> & lhs, const vectorIterator<T> & rhs)
		{ return(lhs.getBase() == rhs.getBase()); }
		friend bool operator!=(const vectorIterator<T> & lhs, const vectorIterator<T> & rhs)
		{ return(lhs.getBase() != rhs.getBase()); }
		friend bool operator>=(const vectorIterator<T> & lhs, const vectorIterator<T> & rhs)
		{ return(lhs.getBase() <= rhs.getBase()); }
		friend bool operator>(const vectorIterator<T> & lhs, const vectorIterator<T> & rhs)
		{ return(lhs.getBase() < rhs.getBase()); }
		friend bool operator<=(const vectorIterator<T> & lhs, const vectorIterator<T> & rhs)
		{ return(lhs.getBase() >= rhs.getBase()); }
		friend bool operator<(const vectorIterator<T> & lhs, const vectorIterator<T> & rhs)
		{ return(lhs.getBase() > rhs.getBase()); }
	}; // class vectorIterator
} // namespace ft
