/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yorimek <yorimek@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/18 16:21:41 by yorimek           #+#    #+#             */
/*   Updated: 2026/08/26 12:57:12 by yorimek          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCALARCONVERTER_HPP
# define SCALARCONVERTER_HPP

#include <iostream>
#include <cctype>
#include <string>
#include <sstream>
#include "CheckType.hpp"

class ScalarConverter
{
	private:
		ScalarConverter();
		~ScalarConverter();
		ScalarConverter(const ScalarConverter &copy);
		ScalarConverter	&operator=(const ScalarConverter &other);	
	public:
		static void	convert(const std::string &input);
};

void	ft_print_special(const std::string &input);
void	ft_print_char(const std::string input, const size_t &len);
void	ft_print_int(const std::string &input);
void	ft_print_float_double(const std::string &input);

#endif