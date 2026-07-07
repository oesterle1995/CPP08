/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aoesterl <aoesterl@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/07 16:20:01 by aoesterl          #+#    #+#             */
/*   Updated: 2026/07/07 19:03:03 by aoesterl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <algorithm>
#include <exception>

template<typename T>
T::iterator easyfind(T& container, int nb)
{ 
    T::iterator it;
    it = std::find(container.begin(), container.end(), nb);
    if(it == container.end())
       throw std::exception;
    return(it);
}