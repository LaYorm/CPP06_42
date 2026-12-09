/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yorimek <yorimek@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/27 12:04:27 by yorimek           #+#    #+#             */
/*   Updated: 2026/12/09 15:50:11 by yorimek          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/utils.hpp"

Base*	generate(void)
{
	int	random_n = rand() % 3;
	switch (random_n)
	{
	case 0:
		return (new A());
	case 1:
		return (new B());
	case 2:
		return (new C());
	}
	return (NULL);
}

void	identify(Base* p)
{
	Base* tmp = dynamic_cast<A*>(p);

	if (tmp != NULL)
	{
		std::cout << "A\n";
		return ;
	}
	tmp = dynamic_cast<B*>(p);
	if (tmp != NULL)
	{
		std::cout << "B\n";
		return ;
	}
	tmp = dynamic_cast<C*>(p);
	if (tmp != NULL)
	{
		std::cout << "C\n";
		return ;
	}
	std::cout << "Unknown type\n";
}

void	identify(Base& p)
{
	try
	{
		(void)dynamic_cast<A&>(p);
		std::cout << "A\n";
		return ;
	}
	catch(...)
	{
		
	}
	try
	{
		(void)dynamic_cast<B&>(p);
		std::cout << "B\n";
		return ;
	}
	catch(...)
	{
		
	}
	try
	{
		(void)dynamic_cast<C&>(p);
		std::cout << "C\n";
		return ;
	}
	catch(...)
	{
		
	}
	std::cout << "Unknown type\n";
	return ;
}
