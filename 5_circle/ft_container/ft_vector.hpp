/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_vector.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkim2 <dkim2@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/09/06 16:16:00 by dkim2             #+#    #+#             */
/*   Updated: 2022/09/18 17:47:30 by dkim2            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_VECTOR_HPP
# define FT_VECTOR_HPP
# include <memory> // for allocator
# include <exception>
# include "ft_vector_iterator.hpp"
# include "ft_enable_if.hpp"
# include "ft_is_integral.hpp"
# include "ft_lexicographical_compare.hpp"
# include "ft_equal.hpp"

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
	template < class T, class Alloc = std::allocator<T> >
	class vector
	{
	public :
		// A. Member Type
		typedef T											value_type;
		typedef Alloc										allocator_type;
		typedef typename allocator_type::reference			reference;
		typedef typename allocator_type::const_reference	const_reference;
		typedef ft::vectorIterator<T> 						iterator;	
		typedef ft::vectorIterator<const T> 				const_iterator;	
		typedef typename allocator_type::size_type			size_type;
		typedef typename allocator_type::difference_type	difference_type;
		typedef typename allocator_type::pointer			pointer;
		typedef typename allocator_type::const_pointer		const_pointer;
		typedef ft::reverse_iterator<iterator> 				reverse_iterator;	
		typedef ft::reverse_iterator<const_iterator> 		const_reverse_iterator;	
	
	private :
		allocator_type	_allocator_object;
		pointer			_start;
		pointer			_end;
		size_type		_size;
		size_type		_capacity;
	
	public :
		// B. Member Functions
		// default constructor
		explicit vector (const allocator_type & alloc = allocator_type())
		: _allocator_object(alloc), _start(NULL), _end(NULL), _size(0), _capacity(0) {}
		// fill constructor
		explicit vector (size_type n,
						const value_type & val = value_type(),
						const allocator_type & alloc = allocator_type())
		: _allocator_object(alloc), _size(0), _capacity(n)
		{
			this->_start = this->_allocator_object.allocate(n);
			this->_end = this->_start;
			while (this->_size++ < this->_capacity)
				this->_allocator_object.construct((this->_end)++, val);
		}
		// range constructor
		template <class InputIterator>
		vector (InputIterator first, InputIterator last,
				const allocator_type & alloc = allocator_type())
		: _allocator_object(alloc), _size(0)
		{
			this->_capacity = ft::distance(first, last);
			this->_start = this->_allocator_object().allocate(this->_capacity);
			this->_start = this->_end;
			while (this->_size++ < this->_capacity)
				this->_allocator_object.construct((this->_end)++, *(first++));
		}
		// copy constructor
		vector (const vector & x)
		: _allocator_object(Alloc()), _size(0), _capacity(x._capacity)
		{
			this->_start = this->_allocator_object.allocate(this->_capacity);
			this->end = this->_start;
			iterator	it = x._start;
			while (this->_size++ < this->_capacity)
				this->_allocator_object.construct((this->_end)++, *(it++));
		}
		// destructor
		~vector()
		{
			// not yet
			// destroy all elements and deallocates all storage
		}
		
		vector & operator= (const vector & x)
		{
			if (this == &x)
				return (*this);
			/*
				delete current data here
			*/
			return (*this);
		}
		
		
		// iterators
		iterator begin() { return (iterator(this->_start)); }
		const_iterator begin() const { return (const_iterator(this->_start)); }
		iterator end() { return (iterator(this->_end)); }
		const_iterator end() const { return (const_iterator(this->_end)); }

		reverse_iterator rbegin() { return (iterator(this->end)); }
		const_reverse_iterator rbegin() const { return (const_iterator(this->end)); }
		reverse_iterator rend() { return (iterator(this->_start)); }
		const_reverse_iterator rend() const { return (const_iterator(this->_start)); }
		
		
		// Capacity
		size_type size() const { return (this->_size);}
		size_type max_size() const { return (this->_allocator_object.max_size()); }
		void resize(size_type n, value_type val = value_type());
		size_type capacity() const { return (this->_capacity); }
		bool empty() const { return (static_cast<bool>(!this->_size));}
		/*
			reserve()
			request a change in capacity
			if n > this->_capacity : reallocate it's storage capacity to n
		*/
		void reserve(size_type n)
		{
			if (n <= this->_capacity)
				return ;
			pointer new_start = this->_allocator_object.allocate(n);
			pointer new_end = new_start;	
		}
		
		
		// Element access
		reference operator[](size_type n) {return (*(this->_start + n)); }
		const_reference operator[](size_type n) const { return (*(this->_start + n)); }
		reference at(size_type n)
		{
			// if n >= this->_size : throw out_of_range exception
			if (n >= this->_size)
				throw std::out_of_range("ft::vector : Out of range");
			return (*(this->_start + n));
		}
		const_reference at(size_type n) const
		{
			if (n >= this->_size)
				throw std::out_of_range("ft::vector : Out of range");
			return (*(this->_start + n));
		}
		reference front() { return (*(this->_start)); }
		const_reference front() const { return (*(this->_start)); }
		reference back() { return (*(this->_end - 1)); }
		const_reference back() const { return (*(this->_end - 1)); }


		// Modifiers
		/*
			assign : Assigns new contents to the vector, replacing its cuurent contents and modifying its size
			 ☆ This causes an automatic reallocation of the storage if the size of new vector surpassess the current capacity.
		*/
		template <class InputIterator>
		void assign(InputIterator first, InputIterator last)
		{
			difference_type new_size = ft::distance(first, last);
			if (new_size <= this->_capacity)
			{
				this->_end = this->_start;
				for ( _size = 0 ; _size < new_size ; _size++)
					this->_allocator_object.construct(this->_end++, *(first++));
			}
			else
			{
				this->_allocator_object.deallocate(this->_first, this->_size);
				this->_first;
			}
		}
		void assign(size_type n, const value_type & val);
		
		void push_back(const value_type & val);
		
		void pop_back();
		
		iterator insert(iterator position, const value_type & val);
		void insert(iterator position, size_type n, const value_type & val);
		template <class InputIterator>
		void insert(iterator position, InputIterator first, iterator last);
		
		iterator erase(iterator position);
		iterator erase(iterator first, iterator last);
		
		void swap(vector & x);
		
		/*
			removes all elements from vector. leaving the container with size of 0
			☆ reallocation is NOT guarenteed
		*/
		void clear()
		{
			while (this->_start < this->_end)
				this->_allocator_object.destroy(this->_end--);
			this->_size = 0;
		}

		// Allocator
		allocator_type get_allocator() const
		{
			return (this->_allocator_object);
		}

		// C. Non-member Functions

		friend bool operator==(ft::vector<T, Alloc> & lhs, ft::vector<T, Alloc> & rhs)
		{
			if (lhs.size() != rhs.size())
				return (false);
			return (ft::equal(lhs.begin(), lhs.end(), rhs.begin()));
		}
		friend bool operator!=(ft::vector<T, Alloc> & lhs, ft::vector<T, Alloc> & rhs)
		{
			return ( !(lhs == rhs) );
		}
		friend bool operator<(ft::vector<T, Alloc> & lhs, ft::vector<T, Alloc> & rhs)
		{
			return (ft::lexicographical_compare(lhs.begin(), lhs.end(), rhs.begin(), rhs.end()));
		}
		friend bool operator<=(ft::vector<T, Alloc> & lhs, ft::vector<T, Alloc> & rhs)
		{
			return ( !(rhs < lhs) );
		}
		friend bool operator>(ft::vector<T, Alloc> & lhs, ft::vector<T, Alloc> & rhs)
		{
			return ( rhs < lhs );
		}
		friend bool operator>=(ft::vector<T, Alloc> & lhs, ft::vector<T, Alloc> & rhs)
		{
			return ( !(lhs < rhs) );
		}
		friend void swap(ft::vector<T, Alloc> & x, ft::vector<T, Alloc> & y)
		{
			x.swap(y);
		}
	}; // class vector

} // namespace_ft

#endif // FT_VECTOR_HPP