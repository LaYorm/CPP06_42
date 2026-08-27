/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yorimek <yorimek@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/27 12:01:44 by yorimek           #+#    #+#             */
/*   Updated: 2026/08/27 14:33:55 by yorimek          ###   ########.fr       */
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
	Base*	test_ref = generate();
	identify(*test_ref);

	delete test_ptr;
	delete test_ref;
	return (0);
}
