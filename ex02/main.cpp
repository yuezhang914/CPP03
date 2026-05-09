/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 07:19:52 by yzhang2           #+#    #+#             */
/*   Updated: 2026/05/08 20:58:55 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main(void)
{
	ClapTrap clap("Clap");
	ScavTrap scav("Scav");
	FragTrap frag("Frag");
	FragTrap copy(frag);
	FragTrap assigned;

	assigned = frag;
	clap.attack("Frag");
	scav.attack("Frag");
	frag.attack("Scav");
	frag.takeDamage(40);
	frag.beRepaired(10);
	frag.highFivesGuys();
	return (0);
}


// void	testParentAndSibling(void)
// {
// 	ClapTrap basic("Basic");
// 	ScavTrap guard("Guard");

// 	std::cout << std::endl;
// 	std::cout << "===== ClapTrap test =====" << std::endl;
// 	basic.attack("Base target");
// 	basic.takeDamage(2);
// 	basic.beRepaired(1);
// 	std::cout << std::endl;
// 	std::cout << "===== ScavTrap test =====" << std::endl;
// 	guard.attack("Gate enemy");
// 	guard.guardGate();
// }

// void	testFragTrapBasic(void)
// {
// 	FragTrap friendBot("FriendBot");

// 	std::cout << std::endl;
// 	std::cout << "===== FragTrap basic test =====" << std::endl;
// 	friendBot.attack("Frag target");
// 	friendBot.takeDamage(40);
// 	friendBot.beRepaired(15);
// 	friendBot.highFivesGuys();
// }

// void	testFragTrapCopyAndAssign(void)
// {
// 	FragTrap first("FirstFrag");
// 	FragTrap second("SecondFrag");

// 	std::cout << std::endl;
// 	std::cout << "===== FragTrap copy constructor =====" << std::endl;
// 	first.takeDamage(20);
// 	FragTrap copy(first);
// 	copy.attack("Copy frag target");
// 	copy.highFivesGuys();
// 	std::cout << std::endl;
// 	std::cout << "===== FragTrap assignment operator =====" << std::endl;
// 	second = first;
// 	second.attack("Assigned frag target");
// 	second.highFivesGuys();
// }

// void	testFragTrapLimits(void)
// {
// 	FragTrap tired("TiredFrag");
// 	FragTrap broken("BrokenFrag");
// 	unsigned int count;

// 	std::cout << std::endl;
// 	std::cout << "===== FragTrap energy exhaustion =====" << std::endl;
// 	count = 0;
// 	while (count < 102)
// 	{
// 		tired.attack("Energy frag target");
// 		count++;
// 	}
// 	std::cout << std::endl;
// 	std::cout << "===== FragTrap death rules =====" << std::endl;
// 	broken.takeDamage(200);
// 	broken.attack("Dead frag target");
// 	broken.beRepaired(30);
// 	broken.highFivesGuys();
// }

// int	main(void)
// {
// 	std::cout << "===== ex02 tests start =====" << std::endl;
// 	testParentAndSibling();
// 	testFragTrapBasic();
// 	testFragTrapCopyAndAssign();
// 	testFragTrapLimits();
// 	std::cout << std::endl;
// 	std::cout << "===== ex02 tests end =====" << std::endl;
// 	return (0);
// }
