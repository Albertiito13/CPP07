/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: albcamac <albcamac@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 19:53:10 by albcamac          #+#    #+#             */
/*   Updated: 2025/12/11 19:56:31 by albcamac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "Array.hpp"

int main()
{
	Array<int> a;
	std::cout << "a.size() = " << a.size() << std::endl;

	unsigned int n = 5;
	Array<int> b(n);
	std::cout << "b.size() = " << b.size() << std::endl;
	for (unsigned int i = 0; i < b.size(); ++i)
		b[i] = static_cast<int>(i * 10);

	std::cout << "Contenido de b:" << std::endl;
	for (unsigned int i = 0; i < b.size(); ++i)
		std::cout << "b[" << i << "] = " << b[i] << std::endl;

	Array<int> c(b);
	std::cout << "c (copia de b):" << std::endl;
	for (unsigned int i = 0; i < c.size(); ++i)
		std::cout << "c[" << i << "] = " << c[i] << std::endl;

	b[0] = 999;
	std::cout << "b[0] = " << b[0] << std::endl;
	std::cout << "c[0] = " << c[0] << std::endl;

	Array<int> d;
	d = b;
	std::cout << "d (asignado desde b):" << std::endl;
	for (unsigned int i = 0; i < d.size(); ++i)
		std::cout << "d[" << i << "] = " << d[i] << std::endl;

	Array<std::string> s(3);
	s[0] = "hola";
	s[1] = "mundo";
	s[2] = "42";

	std::cout << "Array de std::string:" << std::endl;
	for (unsigned int i = 0; i < s.size(); ++i)
		std::cout << "s[" << i << "] = " << s[i] << std::endl;

	try
	{
		std::cout << "Intentando acceder a s[10]..." << std::endl;
		std::cout << s[10] << std::endl;
	}
	catch (std::exception const& e)
	{
		std::cout << "Excepción capturada: " << e.what() << std::endl;
	}

	return 0;
}
