/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: strieste <strieste@student.42.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 12:47:10 by strieste          #+#    #+#             */
/*   Updated: 2026/03/09 14:18:19 by strieste         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRAGTRAP_HPP
# define FRAGTRAP_HPP

# include "ClapTrap.hpp"
# include <iostream>
# include <string>

class FragTrap: virtual public ClapTrap
{
	public:
		FragTrap();
		FragTrap(FragTrap const &copy);
		FragTrap(std::string const name);
		~FragTrap();
		FragTrap&	operator=(FragTrap const &copy);

		void	highFivesGuys(void);

};

#endif