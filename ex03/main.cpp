/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 07:21:37 by yzhang2           #+#    #+#             */
/*   Updated: 2026/05/09 14:49:59 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include "DiamondTrap.hpp"

int main(void)
{
	DiamondTrap diamond("Diamond");
	DiamondTrap copy(diamond);
	DiamondTrap assigned;

	assigned = diamond;
	diamond.whoAmI();
	diamond.attack("target");
	diamond.takeDamage(30);
	diamond.beRepaired(10);
	diamond.guardGate();
	diamond.highFivesGuys();
	return (0);
}


// void	testParents(void)
// {
// 	ScavTrap guard("Guard");
// 	FragTrap friendBot("FriendBot");

// 	std::cout << std::endl;
// 	std::cout << "===== Parent class tests =====" << std::endl;
// 	guard.attack("Gate enemy");
// 	guard.guardGate();
// 	friendBot.attack("Frag enemy");
// 	friendBot.highFivesGuys();
// }

// void	testDiamondBasic(void)
// {
// 	DiamondTrap diamond("Diamond");

// 	std::cout << std::endl;
// 	std::cout << "===== DiamondTrap basic test =====" << std::endl;
// 	diamond.whoAmI();
// 	diamond.attack("Diamond enemy");
// 	diamond.takeDamage(30);
// 	diamond.beRepaired(10);
// 	diamond.guardGate();
// 	diamond.highFivesGuys();
// }

// void	testDiamondCopyAndAssign(void)
// {
// 	DiamondTrap first("FirstDiamond");
// 	DiamondTrap second("SecondDiamond");

// 	std::cout << std::endl;
// 	std::cout << "===== DiamondTrap copy constructor =====" << std::endl;
// 	first.takeDamage(20);
// 	DiamondTrap copy(first);
// 	copy.whoAmI();
// 	copy.attack("Copy diamond enemy");
// 	std::cout << std::endl;
// 	std::cout << "===== DiamondTrap assignment operator =====" << std::endl;
// 	second = first;
// 	second.whoAmI();
// 	second.attack("Assigned diamond enemy");
// }

// void	testDiamondLimits(void)
// {
// 	DiamondTrap tired("TiredDiamond");
// 	DiamondTrap broken("BrokenDiamond");
// 	unsigned int count;

// 	std::cout << std::endl;
// 	std::cout << "===== DiamondTrap energy exhaustion =====" << std::endl;
// 	count = 0;
// 	while (count < 52)
// 	{
// 		tired.attack("Energy diamond enemy");
// 		count++;
// 	}
// 	std::cout << std::endl;
// 	std::cout << "===== DiamondTrap death rules =====" << std::endl;
// 	broken.takeDamage(200);
// 	broken.attack("Dead diamond enemy");
// 	broken.beRepaired(30);
// 	broken.whoAmI();
// 	broken.guardGate();
// 	broken.highFivesGuys();
// }

// int	main(void)
// {
// 	std::cout << "===== ex03 tests start =====" << std::endl;
// 	testParents();
// 	testDiamondBasic();
// 	testDiamondCopyAndAssign();
// 	testDiamondLimits();
// 	std::cout << std::endl;
// 	std::cout << "===== ex03 tests end =====" << std::endl;
// 	return (0);
// }
