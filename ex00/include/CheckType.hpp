/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   CheckType.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yorimek <yorimek@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 16:40:39 by yorimek           #+#    #+#             */
/*   Updated: 2026/12/09 16:44:19 by yorimek          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKTYPE_HPP
# define CHECKTYPE_HPP

#include <cstdlib>
#include <string>
#include <limits>

# define MIN_INT std::numeric_limits<int>::min()
# define MAX_INT std::numeric_limits<int>::max()
# define MIN_FLOAT -std::numeric_limits<float>::max()
# define MAX_FLOAT std::numeric_limits<float>::max()
# define MIN_DOUBLE -std::numeric_limits<double>::max()
# define MAX_DOUBLE std::numeric_limits<double>::max()

enum	e_type
{
	SPECIAL = 0,
	CHAR	= 1,
	INT		= 2,
	FLOAT	= 3,
	DOUBLE	= 4,
	INVALID	= -1,
};

e_type	check_type(const std::string &input, const size_t &len);
int		Is_Special(const std::string &input);
int		Is_Char(const std::string &input, const size_t &len);
int		Is_Int(const std::string &input, const size_t &len);
int		Is_Float(const std::string &input, const size_t &len);
int		Is_Double(const std::string &input, const size_t &len);

#endif