/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: strieste <strieste@student.42.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 12:53:54 by strieste          #+#    #+#             */
/*   Updated: 2026/03/16 14:26:25 by strieste         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap(): ClapTrap()
{
	std::cout << "[ INFO ] FragTrap Default constructor called" << std::endl;
	return ;
}

FragTrap::FragTrap(FragTrap const &copy)
{
	std::cout << "[ INFO ] FragTrap Copy constructor called" << std::endl;
	(*this)._attackDamage = copy._attackDamage;
	(*this)._energyPoint = copy._energyPoint;
	(*this)._hitPoint = copy._hitPoint;
	return ;
}

FragTrap::FragTrap(std::string const name): ClapTrap(name)
{
	std::cout << "[ INFO ] FragTrap Constructor assignment called" << std::endl;
	this->_hitPoint = 100;
	this->_energyPoint = 100;
	this->_attackDamage = 30;
	return ;
}

FragTrap::~FragTrap()
{
	std::cout << "[ INFO ] FragTrap Default destructor called" << std::endl;
	return ;
}

FragTrap&	FragTrap::operator=(const FragTrap& copy)
{
	if (this != &copy)
	{
		this->_name = copy._name;
		this->_attackDamage = copy._attackDamage;
		this->_energyPoint = copy._energyPoint;
		this->_hitPoint = copy._hitPoint;
	}
	std::cout << "[ INFO ] FragTrap Copy assignment operator called" << std::endl;
	return (*this);
}

void	FragTrap::highFivesGuys(void)
{
	std::cout << "Hello" << std::endl;
}
