/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 19:39:57 by albcamac          #+#    #+#             */
/*   Updated: 2025/12/11 19:45:30 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "iter.hpp"


template <typename T>
void printElement(T const &x)
{
	std::cout << x << std::endl;
}

template <typename T>
void increment(T &x)
{
	++x;
}

void toUpperChar(char &c)
{
	if (c >= 'a' && c <= 'z')
		c = c - 'a' + 'A';
}

int main()
{
	int intArray[5] = {0, 1, 2, 3, 4};

	std::cout << "intArray (original):" << std::endl;
	::iter(intArray, 5, printElement<int>);

	std::cout << "intArray (incrementado):" << std::endl;
	::iter(intArray, 5, increment<int>);
	::iter(intArray, 5, printElement<int>);

	std::string strArray[3] = {"uno", "dos", "tres"};

	std::cout << "strArray:" << std::endl;
	::iter(strArray, 3, printElement<std::string>);

	const int constArray[4] = {10, 20, 30, 40};

	std::cout << "constArray:" << std::endl;
	::iter(constArray, 4, printElement<int>);
	// ::iter(constArray, 4, increment<int>); // Esto NO debería compilar (y está bien)

	char charArray[6] = {'h', 'o', 'l', 'a', '!', '\0'};

	std::cout << "charArray (original):" << std::endl;
	::iter(charArray, 5, printElement<char>);

	std::cout << "charArray (toUpperChar):" << std::endl;
	::iter(charArray, 5, toUpperChar);
	::iter(charArray, 5, printElement<char>);

	return 0;
}
