/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yorimek <yorimek@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 16:26:23 by yorimek           #+#    #+#             */
/*   Updated: 2026/08/21 18:09:23 by yorimek          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ScalarConverter.hpp"

int	main(int argc, char **argv)
{
	if (argc != 2)
	{
		std::cout << "Input expected: ./conversion <char> || <int> || <float> || <double>\n";
		return (1);
	}
	const std::string input = argv[1];
	// int res = check_type(input);
	// if (res == SPECIAL)
	// 	std::cout << "It's special" << std::endl;
	ScalarConverter	*test;
	test->convert(input);
}
