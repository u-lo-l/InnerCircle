/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vector_iterator.hpp                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkim2 <dkim2@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/09/07 01:08:38 by dkim2             #+#    #+#             */
/*   Updated: 2022/09/07 05:29:04 by dkim2            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_iterator.hpp"

namespace ft
{
	template<class T>
	class vectorIterator : public ft::iterator<ft::random_access_iterator_tag, T>
	{
	// private:
	// 	typedef typname ft::iterator<ft::random_access_iterator_tag, T> iterator_type;
	// public :
	// 	typedef typename iterator_type::difference_type		difference_type;
	// 	typedef typename iterator_type::value_type			value_type;
	// 	typedef typename iterator_type::pointer				pointer;
	// 	typedef typename iterator_type::reference			reference;
	// 	typedef typename iterator_type::iterator_category	iterator_category;
	private:
		pointer _base;
	public:
		// constructors and destructor
		vectorIterator(pointer ptr = NULL) : _base(ptr) {}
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
		
		reference operator*() const;
		pointer operator->() const;
		vectorIterator & operator++();
		vectorIterator & operator++(int);
		vectorIterator & operator--();
		vectorIterator & operator--(int);
		vectorIterator & operator+(difference_type n);
		vectorIterator & operator-(difference_type n);
		vectorIterator & operator+=(difference_type n);
		vectorIterator & operator-=(difference_type n);
		vectorIterator & operator[](difference_type n);
		const vectorIterator & operator[](difference_type n) const;
		
	};
}