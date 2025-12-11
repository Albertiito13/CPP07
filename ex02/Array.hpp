/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 19:52:27 by albcamac          #+#    #+#             */
/*   Updated: 2025/12/11 19:55:41 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <exception>

template <typename T>
class Array
{
private:
	T*				_array;
	unsigned int	_size;

public:
	Array() : _array(NULL), _size(0) {}

	Array(unsigned int n) : _array(new T[n]), _size(n) {}

	Array(Array const& other) : _array(NULL), _size(0)
	{
		if (other._size > 0)
		{
			_array = new T[other._size];
			_size = other._size;
			for (unsigned int i = 0; i < _size; ++i)
				_array[i] = other._array[i];
		}
	}

	Array& operator=(Array const& other)
	{
		if (this != &other)
		{
			delete [] _array;
			_array = NULL;
			_size = 0;

			if (other._size > 0)
			{
				_array = new T[other._size];
				_size = other._size;
				for (unsigned int i = 0; i < _size; ++i)
					_array[i] = other._array[i];
			}
		}
		return *this;
	}

	~Array()
	{
		delete [] _array;
	}

	T& operator[](unsigned int index)
	{
		if (index >= _size)
			throw OutOfBoundsException();
		return _array[index];
	}

	T const& operator[](unsigned int index) const
	{
		if (index >= _size)
			throw OutOfBoundsException();
		return _array[index];
	}

	unsigned int size() const
	{
		return _size;
	}

	class OutOfBoundsException : public std::exception
	{
	public:
		virtual const char* what() const throw()
		{
			return "Array index out of bounds";
		}
	};
};

#endif
