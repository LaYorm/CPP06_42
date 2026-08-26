/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yorimek <yorimek@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/26 15:18:25 by yorimek           #+#    #+#             */
/*   Updated: 2026/08/26 15:42:00 by yorimek          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Serializer.hpp"
#include "../include/Data.hpp"

int	main()
{
	Data		or_data;
	Data*		rest_data;
	uintptr_t	stock;

	or_data.age = 26;
	or_data.fam_name = "Rimek";
	or_data.first_name = "Yoann";

	std::cout << "------or_data info-------\n";
	std::cout << "Family name: " << or_data.fam_name << std::endl;
	std::cout << "First name: " << or_data.first_name << std::endl;
	std::cout << "Age: " << or_data.age << std::endl;
	std::cout << "Information of or_data are store at: " << &or_data << std::endl;
	stock = Serializer::serialize(&or_data);
	std::cout << "the adress is now serialized: " << stock << std::endl;
	rest_data = Serializer::deserialize(stock);
	std::cout << "Adress restore: " << rest_data << std::endl;
	std::cout << "------rest_data info-------\n";
	std::cout << "Family name: " << rest_data->fam_name << std::endl;
	std::cout << "First name: " << rest_data->first_name << std::endl;
	std::cout << "Age: " << rest_data->age << std::endl;
}