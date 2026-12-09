/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yorimek <yorimek@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 15:35:48 by yorimek           #+#    #+#             */
/*   Updated: 2026/12/09 16:43:50 by yorimek          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ScalarConverter.hpp"

ScalarConverter::ScalarConverter()
{
}

ScalarConverter::~ScalarConverter()
{
}

ScalarConverter::ScalarConverter(const ScalarConverter &copy)
{
	*this = copy;
	return ;
}

ScalarConverter	&ScalarConverter::operator=(const ScalarConverter &other)
{
	if (this != &other)
	{
		
	}
	return (*this);
}	

void	ft_print_special(const std::string &input)
{
	if (!input.compare("nan") || !input.compare("nanf"))
	{
		std::cout << "char: impossible\n";
		std::cout << "int: impossible\n";
		std::cout << "float: nanf\n";
		std::cout << "double: nan\n";
	}
	else if (!input.compare("+inf") || !input.compare("+inff"))
	{
		std::cout << "char: impossible\n";
		std::cout << "int: impossible\n";
		std::cout << "float: +inff\n";
		std::cout << "double: +inf\n";
	}
	else if (!input.compare("-inf") || !input.compare("-inff"))
	{
		std::cout << "char: impossible\n";
		std::cout << "int: impossible\n";
		std::cout << "float: -inff\n";
		std::cout << "double: -inf\n";
	}
	return ;
}

void	ft_print_char(const std::string input, const size_t &len)
{
	char	c;
	
	if (len == 1)
		c = input[0];
	else
		c = input[1];
	if (isprint(c))
		std::cout << "char: '" << c << "'\n";
	else
		std::cout << "char: Non displayable\n";
	std::cout << "int: " << static_cast<int>(c) << std::endl;
	std::cout << "float: " << static_cast<float>(c) << "f\n";
	std::cout << "double: " << static_cast<double>(c) << std::endl;
}

void	ft_print_int(const std::string &input)
{
	int	num;

	num = std::atoi(input.c_str());
	if (num < 0 || num > 127)
		std::cout << "char: impossible\n";
	else if (!isprint(num))
		std::cout << "char: Non displayable\n";
	else
		std::cout << "char: '" << static_cast<char>(num) << "'" << std::endl;
	std::cout << "int: " << num << std::endl;
	std::cout << "float: " << static_cast<float>(num) << "f\n";
	std::cout << "double: " << static_cast<double>(num) << std::endl;
}

void	ft_print_float_double(const std::string &input)
{
	double num = strtod(input.c_str(), NULL);
	
	if (num < 0 || num > 127)
			std::cout << "char: impossible\n";
	else if (!isprint(static_cast<char>(num)))
		std::cout << "char: Non displayable\n";
	else
		std::cout << "char: '" << static_cast<char>(num) << "'" << std::endl;
	if (num < MIN_INT|| num > MAX_INT)
		std::cout << "int: impossible\n";
	else
		std::cout << "int: " << static_cast<int>(num) << std::endl;
	std::cout << "float: " << static_cast<float>(num) << "f\n";
	std::cout << "double: " << num << std::endl;
}

void	ScalarConverter::convert(const std::string &input)
{
	size_t	len = input.size();
	e_type	type = check_type(input, len);

	std::cout << std::fixed << std::setprecision(1);
	switch (type)
	{
		case SPECIAL:
			ft_print_special(input);
			break;
		case CHAR:
			ft_print_char(input, len);
			break;
		case INT:
			ft_print_int(input);
			break;
		case FLOAT:
		case DOUBLE:
			ft_print_float_double(input);
			break;
		default:
			std::cout << "Invalid input\n";
	}
	return ;
}




