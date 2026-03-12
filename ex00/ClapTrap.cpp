#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
{
    name = "Default";
    hitPoints = 10;
    energyPoints = 10;
    attackDamage = 0;
    std::cout << "ClapTrap default constructor called\n";
}

ClapTrap::ClapTrap(std::string n)
{
    name = n;
    hitPoints = 10;
    energyPoints = 10;
    attackDamage = 0;
    std::cout << "ClapTrap constructor called for " << name << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &obj)
{
    *this = obj;
    std::cout << "ClapTrap copy constructor called\n";
}

ClapTrap &ClapTrap::operator=(const ClapTrap &obj)
{
    if (this != &obj)
    {
        name = obj.name;
        hitPoints = obj.hitPoints;
        energyPoints = obj.energyPoints;
        attackDamage = obj.attackDamage;
    }
    return *this;
}

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap destructor called for " << name << std::endl;
}

void ClapTrap::attack(const std::string& target)
{
    if (hitPoints <= 0 || energyPoints <= 0)
    {
        std::cout << "ClapTrap " << name << " cannot attack.\n";
        return;
    }

    energyPoints--;

    std::cout << "ClapTrap " << name
              << " attacks " << target
              << ", causing " << attackDamage
              << " points of damage!\n";
}

void ClapTrap::takeDamage(unsigned int amount)
{
    if (hitPoints <= 0)
    {
        std::cout << "ClapTrap " << name << " is already destroyed.\n";
        return;
    }

    hitPoints -= amount;

    if (hitPoints < 0)
        hitPoints = 0;

    std::cout << "ClapTrap " << name
              << " takes " << amount
              << " damage. HP now: "
              << hitPoints << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (hitPoints <= 0 || energyPoints <= 0)
    {
        std::cout << "ClapTrap " << name << " cannot repair.\n";
        return;
    }

    energyPoints--;
    hitPoints += amount;

    std::cout << "ClapTrap " << name
              << " repairs itself for "
              << amount << " HP. Total HP: "
              << hitPoints << std::endl;
}