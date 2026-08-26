/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   CheckType.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yorimek <yorimek@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 16:35:40 by yorimek           #+#    #+#             */
/*   Updated: 2026/08/26 12:44:48 by yorimek          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ScalarConverter.hpp"

int	Is_Special(const std::string &input)
{
	if (!input.compare("nan") || !input.compare("nanf") || !input.compare("-inff")
		|| !input.compare("-inf") || !input.compare("+inff") || !input.compare("+inf"))
		return (1);
	else
		return (0);
}

int	Is_Char(const std::string &input, const size_t &len)
{
	if (len == 1 && !isdigit(input[0]))
		return (1);
	else if (len == 3 && (input[0] == '\'' && input[2] == '\''))
		return 1;
	return (0);
}


int	Is_Int(const std::string &input, const size_t &len)
{
	double	num;
	char	*endptr;
	size_t	first_n;

	first_n = 0;
	if (!isdigit(input[0]))
	{
		if (input[0] != '+' && input[0] != '-')
			return (0);
		first_n = 1;
	}
	for (; first_n < len; first_n++)
	{
		if (!isdigit(input[first_n]))
			return (0);
	}
	num = std::strtod(input.c_str(), &endptr);
	if (*endptr != '\0' || num < MIN_INT || num > MAX_INT)
		return (0);
	return (1);
}

int	Is_Float(const std::string &input, const size_t &len)
{
	double	num;
	char	*endptr;
	size_t	first_n;
	size_t	n_dot;

	first_n = 0;
	n_dot	= 0;
	if (!isdigit(input[0]))
	{
		if (input[0] != '+' && input[0] != '-')
			return (0);
		first_n = 1;
	}
	for (; first_n < len - 1; first_n++)
	{
		if (input[first_n] == '.')
		{
			n_dot += 1;
			continue ;
		}
		if (!isdigit(input[first_n]) || n_dot > 1)
			return (0);
	}
	if (input[first_n] != 'f')
		return (0);
	num = std::strtod(input.c_str(), &endptr);
	if (*endptr != 'f' || num < MIN_FLOAT || num > MAX_FLOAT)
		return (0);
	return (1);
}

int	Is_Double(const std::string &input, const size_t &len)
{
	long double	num;
	char	*endptr;
	size_t	first_n;
	size_t	n_dot;

	first_n = 0;
	n_dot	= 0;
	if (!isdigit(input[0]))
	{
		if (input[0] != '+' && input[0] != '-')
			return (0);
		first_n = 1;
	}
	for (; first_n < len; first_n++)
	{
		if (input[first_n] == '.')
		{
			n_dot += 1;
			continue ;
		}
		if (!isdigit(input[first_n]) || n_dot > 1)
			return (0);
	}
	num = std::strtold(input.c_str(), &endptr);
	if (*endptr != '\0' || num < MIN_DOUBLE || num > MAX_DOUBLE)
		return (0);
	return (1);
}

e_type	check_type(const std::string &input, const size_t &len)
{
	size_t	dot	= input.find(".");
	if (dot == std::string::npos)
	{
		if (Is_Special(input))
			return (SPECIAL);
		if (Is_Char(input, len))
			return (CHAR);
		if (Is_Int(input, len))
			return (INT);
	}
	if (dot != std::string::npos)
	{
		if (Is_Float(input, len))
			return (FLOAT);
		if (Is_Double(input, len))
			return (DOUBLE);
	}
	return (INVALID);
}