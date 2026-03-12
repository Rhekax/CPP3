#ifndef CLAPTRAP_H
	#define CLAPTRAP_H

	#include <iostream>
	#include <string>

	class ClapTrap
	{
		protected:
		    std::string name;
		    int hitPoints;
		    int energyPoints;
		    int attackDamage;
		
		public:
		    ClapTrap();
		    ~ClapTrap();
		    ClapTrap(std::string name);
		    ClapTrap(const ClapTrap &obj);
		    ClapTrap &operator=(const ClapTrap &obj);
		
		    void attack(const std::string& target);
		    void takeDamage(unsigned int amount);
		    void beRepaired(unsigned int amount);
		};

#endif