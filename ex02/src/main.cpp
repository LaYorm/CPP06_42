/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yorimek <yorimek@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/27 12:01:44 by yorimek           #+#    #+#             */
/*   Updated: 2026/12/09 15:53:31 by yorimek          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Base.hpp"
#include "../include/C.hpp"
#include "../include/B.hpp"
#include "../include/A.hpp"
#include "../include/utils.hpp"

int main()
{
	srand(time(NULL));

	Base*	test_ptr = generate();
	identify(test_ptr);
	identify(*test_ptr);

	delete test_ptr;
	return (0);
}
