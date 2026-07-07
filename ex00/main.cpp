/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoesterl <aoesterl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/07 16:20:28 by aoesterl          #+#    #+#             */
/*   Updated: 2026/07/07 19:04:31 by aoesterl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <algorithm>
#include <vector>
#include <easyfind.hpp>
#include <list>
#include <iostream>

int main()
{ 
    std::list<int> L1;
    L1.push_back(78);
    L1.push_back(4);
    L1.push_back(13);
    L1.push_back(22);
    try
    { 
        easyfind<std::list<int>>(L1, 21);
    }
    catch(std::exception& e)
    {
        std::cout << "Number not found" << std::endl;

    }
}