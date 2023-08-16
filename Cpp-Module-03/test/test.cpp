# define CLAPTRAP_HPP

# include <iostream>

class ClapTrap
{
protected:
    std::string	_name;
    int			_hp;
    int			_energy_points;
    int			_damage;
public:
    /* Constructors & Destructors */
    ClapTrap(void);
    ClapTrap(std::string const &name);
    ClapTrap(ClapTrap const &copy);
    ~ClapTrap(void);

    /* Main Member Functions */
    void	attack(std::string const &target);
    void	takeDamage(unsigned int amount);
    void	beRepaired(unsigned int amount);

    /* Basic Operators */
    ClapTrap	&operator=(ClapTrap const &copy);

    /* Getters & Setters */
    std::string const	&get_name(void) const;
    int const			&get_hp(void) const;
    int const			&get_energy_points(void) const;
    int const			&get_damage(void) const;
    void				set_name(std::string const &name);
    void				set_hp(int const &value);
    void				set_energy_points(int const &value);
    void				set_damage(int const &value);
};

class FragTrap: public virtual ClapTrap
{
public:
    /* Constructors & Destructors */
    FragTrap(void);
    FragTrap(std::string const &name);
    FragTrap(FragTrap const &copy);
    ~FragTrap(void);

    /* Basic Operators */
    FragTrap	&operator=(FragTrap const &copy);

    /* Main Member Functions */
    void	highFivesGuys(void);
};

class ScavTrap: public virtual ClapTrap
{
public:
    /* Constructors & Destructors */
    ScavTrap(void);
    ScavTrap(std::string const &name);
    ScavTrap(ScavTrap const &copy);
    ~ScavTrap(void);

    /* Basic Operators */
    ScavTrap	&operator=(ScavTrap const &copy);

    /* Main Member Functions */
    void	guardGate(void);
};

ClapTrap::ClapTrap(void): _name("default"), _hp(100), _energy_points(100), _damage(30)
{
    std::cout << "ClapTrap " << this->_name << " created with default constructor." << std::endl;
}

ClapTrap::ClapTrap(std::string const &name): _name(name), _hp(100), _energy_points(100), _damage(30)
{
    std::cout << "ClapTrap " << this->_name << " created." << std::endl;
}

ClapTrap::~ClapTrap(void)
{
    std::cout << "ClapTrap " << this->_name << " destroyed." << std::endl;
}

ClapTrap::ClapTrap(ClapTrap const &copy)
{
    std::cout << "ClapTrap " << this->_name << " copied." << std::endl;
    *this = copy;
}

void	ClapTrap::attack(std::string const &target)
{
    if (this->_energy_points && this->_hp > 0)
    {
        std::cout << "ClapTrap " << this->_name << " attacked " << target << ", causing " << this->_damage << " point(s) of damage!" << std::endl;
        this->_energy_points--;
    }
    if (this->_hp <= 0)
        std::cout << "ClapTrap " << this->_name << " is dead!" << std::endl;
    else if (!this->_energy_points)
        std::cout << "ClapTrap " << this->_name << " is out of energy points!" << std::endl;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
    if (this->_hp > 0)
    {
        std::cout << "ClapTrap " << this->_name << " took " << amount << " point(s) of damage!" << std::endl;
        this->_hp -= amount;
    }
    else
        std::cout << "STOP! ClapTrap " << this->_name << " is already dead :(" << std::endl;
    if (this->_hp < 0)
        this->_hp = 0;

}

void	ClapTrap::beRepaired(unsigned int amount)
{
    if (this->_hp > 0 && this->_energy_points)
    {
        std::cout << "ClapTrap " << this->_name << " healed " << amount << " point(s)." << std::endl;
        this->_hp += amount;
        this->_energy_points--;
    }
    if (this->_hp <= 0)
        std::cout << "Cannot repair because: ClapTrap " << this->_name << " is dead." << std::endl;
    else if (!this->_energy_points)
        std::cout << "ClapTrap " << this->_name << " is out of energy points!" << std::endl;
}

ClapTrap	&ClapTrap::operator=(const ClapTrap &copy)
{
    std::cout << "Assignment operator For ClapTrap called." << std::endl;
    this->_name = copy.get_name();
    this->_hp = copy.get_hp();
    this->_energy_points = copy.get_energy_points();
    this->_damage = copy.get_damage();
    return (*this);
}

std::string const	&ClapTrap::get_name(void) const
{
    return (this->_name);
}

int const	&ClapTrap::get_hp(void) const
{
    return (this->_hp);
}

int const	&ClapTrap::get_energy_points(void) const
{
    return (this->_energy_points);
}

int const	&ClapTrap::get_damage(void) const
{
    return (this->_damage);
}

void	ClapTrap::set_name(std::string const &name)
{
    this->_name = name;
}

void	ClapTrap::set_hp(int const &value)
{
    this->_hp = value;
}

void	ClapTrap::set_energy_points(int const &value)
{
    this->_energy_points = value;
}

void	ClapTrap::set_damage(int const &value)
{
    this->_damage = value;
}

FragTrap::FragTrap(void)
{
    std::cout << "FragTrap from ClapTrap " << this->_name << " created with default constructor." << std::endl;
}

FragTrap::FragTrap(std::string const &name): ClapTrap(name)
{
    std::cout << "FragTrap from ClapTrap " << this->_name << " created." << std::endl;
}

FragTrap::~FragTrap(void)
{
    std::cout << "FragTrap from ClapTrap " << this->_name << " destroyed." << std::endl;
}

FragTrap::FragTrap(FragTrap const &copy): ClapTrap(copy)
{
    std::cout << "FragTrap from ClapTrap " << this->_name << " copied." << std::endl;
}

FragTrap	&FragTrap::operator=(FragTrap const &copy)
{
    std::cout << "Assignment operator for FragTrap called." << std::endl;
    ClapTrap::operator=(copy);
    return (*this);
}

void	FragTrap::highFivesGuys(void)
{
    if (this->_hp <= 0)
        std::cout << "Cannot high five because: ClapTrap " << this->_name << " is dead." << std::endl;
    else
        std::cout << "FragTrap from ClapTrap " << this->_name << " says: \"HIGH FIVE EVERYONE! :)\"." << std::endl;
}
ScavTrap::ScavTrap(void)
{
    std::cout << "ScavTrap from ClapTrap " << this->_name << " created with default constructor." << std::endl;
}

ScavTrap::ScavTrap(std::string const &name): ClapTrap(name)
{
    std::cout << "ScavTrap from ClapTrap " << this->_name << " created." << std::endl;
}

ScavTrap::~ScavTrap(void)
{
    std::cout << "ScavTrap from ClapTrap " << this->_name << " destroyed." << std::endl;
}

ScavTrap::ScavTrap(ScavTrap const &copy): ClapTrap(copy)
{
    std::cout << "ScavTrap from ClapTrap " << this->_name << " copied." << std::endl;
}

ScavTrap	&ScavTrap::operator=(ScavTrap const &copy)
{
    std::cout << "Assignment operator for ScavTrap called." << std::endl;
    ClapTrap::operator=(copy);
    return (*this);
}

void	ScavTrap::guardGate(void)
{
    if (this->_hp <= 0)
        std::cout << "Cannot switch to gate-keeper mode because: ClapTrap " << this->_name << " is dead." << std::endl;
    else
        std::cout << "ScavTrap from ClapTrap " << this->_name << " switched to mode: \"Guard Gate\"." << std::endl;
}

class DiamondTrap: public ScavTrap, public FragTrap
{
private:
    std::string	_name;
public:
    /* Constructors & Destructors */
    DiamondTrap(void);
    DiamondTrap(std::string const &name);
    DiamondTrap(DiamondTrap const &copy);
    ~DiamondTrap(void);

    /* Basic Operators */
    DiamondTrap	&operator=(DiamondTrap const &copy);

    /* Main Member Functions */
    void	whoAmI(void);
    void	attack(std::string const &target);

    /* Getters & Setters */
    std::string const	&get_name(void);
    void				set_name(std::string const &name);
};


DiamondTrap::DiamondTrap(void)
{
    ClapTrap::_name = "default_clap_name";
    std::cout << "DiamondTrap " << this->_name << " created with default constructor." << std::endl;
}

DiamondTrap::DiamondTrap(std::string const &name): ClapTrap(name + "_clap_name")
{
    this->_name = name;
    this->_hp = FragTrap::_hp;
    this->_energy_points = ScavTrap::_energy_points;
    this->_damage = FragTrap::_damage;
    std::cout << "DiamondTrap " << this->_name << " created." << std::endl;
}

DiamondTrap::~DiamondTrap(void)
{
    std::cout << "DiamondTrap " << this->_name << " destroyed." << std::endl;
}

DiamondTrap::DiamondTrap(DiamondTrap const &copy): ClapTrap(copy), ScavTrap(copy), FragTrap(copy)
{
    std::cout << "DiamondTrap " << this->_name << " copied." << std::endl;
}

DiamondTrap	&DiamondTrap::operator=(DiamondTrap const &copy)
{
    std::cout << "Assignment operator for DiamondTrap called." << std::endl;
    FragTrap::operator=(copy);
    return (*this);
}

void	DiamondTrap::whoAmI(void)
{
    if (this->_hp <= 0)
        std::cout << "Cannot run whoAmI because: DiamondTrap " << this->_name << " is dead." << std::endl;
    else
    {
        std::cout << "DiamondTrap name: " << this->_name << "." << std::endl;
        std::cout << "ClapTrap name: " << ClapTrap::_name << "." << std::endl;
    }
}

void	DiamondTrap::attack(std::string const &target)
{
    ScavTrap::attack(target);
}

int main() {
    DiamondTrap diamond("diamond");

    diamond.attack("target"); 
    diamond.highFivesGuys();   
    diamond.whoAmI();
    std::cout<< "\n" << std::endl;
    diamond.takeDamage(99);
    DiamondTrap b(DiamondTrap("hello"));     
    b.attack("someone");
    b.takeDamage(1);
    b.attack("someone");
    return 0;
}




