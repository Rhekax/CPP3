#include "ClapTrap.hpp"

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

    return 0;
}