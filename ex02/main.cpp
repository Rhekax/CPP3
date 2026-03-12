#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
    ClapTrap a("SUPER");
    ClapTrap b("MARIO");

    a.attack("MARIO");
    b.takeDamage(8);

    b.beRepaired(3);

    a.attack("bruh");
    a.attack("bruh");
    a.attack("bruh");

    std::cout << "\nScavTrap test\n";

    ScavTrap c("MIKE");
    c.attack("SUPER");
    c.guardGate();

    std::cout << "\nFragTrap test\n";

    FragTrap d("DAMZEL");
    d.attack("DISTRESS");
    d.highFivesGuys();

    std::cout << "\nDestruction\n";

    return 0;
}