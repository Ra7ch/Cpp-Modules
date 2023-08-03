#include <iostream>
#include <iomanip>
#include <string>


class Zombie {
private :
    std::string name;
public :
    void announce(void);

    Zombie(void);

    ~Zombie(void);

    void z_name(std::string new_name);
};


void Zombie::announce() {
    std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

void Zombie::z_name(std::string new_name) {
    name = new_name;
}

Zombie::Zombie() {

}

Zombie::~Zombie() {
    std::cout << name << " killed." << std::endl;
}

//end of zombie class.

Zombie *newZombie(std::string name) {
    Zombie *new_z;
    new_z = new Zombie;
    new_z->z_name(name);
    return new_z;
}

// end of newZombie function.

void randomChump(std::string name) {
    Zombie *new_z;
    new_z = new Zombie;
    new_z->z_name(name);
    new_z->announce();
    delete new_z;
}

//int main () {
//    Zombie *z = newZombie("Bob");
//    z->announce();
//    randomChump("Fin");
//    randomChump("Me");
//}

// here end ex 00;

Zombie *zombieHorde(int N, std::string name) {
    Zombie *z = new Zombie[N];
    for (int i = 0; i < N; i++)
        z[i].z_name(name);
    return z;
}

//int main() {
//    int N = 10;
//    Zombie *z = zombieHorde(N, "Fin");
//    for (int i = 0; i < N; i++)
//        z[i].announce();
//    delete[] z;
//}

//here end ex01;

/*int main () {
    std::string brain = "HI THIS IS BRAIN";
    std::string* stringPTR = &brain;
    std::string& stringREF = brain;


    std::cout << "The memory address of the string brain :" << &brain << std::endl;
    std::cout << "The memory address held by stringPTR   :" << stringPTR << std::endl;
    std::cout << "The memory address held by stringREF   :" << &stringREF << std::endl;
    //
    std::cout << "The value of the string brain          :" << brain << std::endl;
    std::cout << "The value pointed to by stringPTR      :" << *stringPTR << std::endl;
    std::cout << "The value pointed to by stringREF      :" << stringREF << std::endl;
}*/

//end of ex02;

class Weapon {
private :
    std::string type;
public :
    Weapon(std::string n_type) : type(n_type) {}

    ~Weapon() {}

    const std::string &getType() const {
        return (type);
    }

    void setType(std::string new_type) {
        type = new_type;
    }
};

class HumanA {
private :
    Weapon *A;
    std::string name;
public :
    HumanA(std::string n_name, Weapon &type) : A(&type), name(n_name) {}

    ~HumanA(void) {}

    void attack() {
        std::cout << name << " attacks with their " << A->getType() << std::endl;
    }
};

class HumanB {
private :
    Weapon *B;
    std::string name;
public :
    HumanB(std::string n_name) : B(nullptr), name(n_name) {};

    ~HumanB(void) {}

    void attack() {
        if (B) {
            std::cout << name << " attacks with their " << B->getType() << std::endl;
        } else {
            std::cout << name << " has no weapon to attack with!" << std::endl;
        }
    }

    void setWeapon(Weapon &type) {
        B = &type;
    }
};

/*int main() {
    {
        Weapon club = Weapon("crude spiked club");
        HumanA bob("Bob", club);
        bob.attack();
        club.setType("some other type of club");
        bob.attack();
    }
    {
        Weapon club = Weapon("crude spiked club");
        HumanB jim("Jim");
        jim.setWeapon(club);
        jim.attack();
      //  jim.setWeapon(nullptr);
        club.setType("some other type of club");
        jim.attack();
    }
    return 0;
}*/


//end of ex03;
# include <fstream>

/*void replace_s1(std::string s1, std::string s2, std::string &line, std::ofstream& file) {
    std::string n_line;
    for (int i = 0; line[i]; i++) {
        size_t index = line.find(s1, i);
        if (index == std::string::npos) {
            n_line += line.substr(i, line.length());
            break;
        }
        else {
            n_line = n_line + line.substr(i, index - n_line.length());
            file << "" ;
            n_line = n_line + s2;
            i = index + s1.length();
           // i--;

        }
    }
    line = n_line;
}*/

void replace_s1(const std::string &s1, const std::string &s2, std::string &line, std::ofstream &file) {
    std::string n_line;
    size_t i = 0;
    while (i < line.length()) {
        size_t index = line.find(s1, i);
        if (index == std::string::npos) {
            n_line += line.substr(i);
            break;
        } else {
            n_line += line.substr(i, index - i);
            file << "";
            n_line += s2;
            i = index + s1.length();
        }
    }
    line = n_line;
}


/*int main(int argc, char **argv) {
    std::string s1;
    std::string s2;
    std::string line;
    std::ifstream file;
    std::ofstream r_file;

    std::cout << argc << std::endl;
    if (argc == 4) {
        s1 = argv[2];
        s2 = argv[3];

    std::string ss1 = argv[1];
    ss1 = ss1 + ".replace";
        file.open(argv[1]);
        r_file.open(ss1);
        if (!file.is_open()) {
            std::cerr << "Failed to open the file!" << std::endl;
            return 1;
        }
        while (std::getline(file, line)) {
            replace_s1(s1, s2, line, r_file);
            r_file << line << std::endl;
        }
        file.close();
        r_file.close();
        std::cout << "replacement succedded" << std::endl;
    }
}*/

//well at least it s working hhhh ex04.

#include <iostream>
#include <string>
/*
class Harl {
private:
    typedef void (Harl::*ComplainFunc)();

    void debug() {
        std::cout
                << "DEBUG: I love having extra bacon for my 7XL-double-cheese-triple-pickle-special-ketchup burger. I really do!"
                << std::endl;
    }

    void info() {
        std::cout
                << "INFO: I cannot believe adding extra bacon costs more money. You didn’t put enough bacon in my burger! If you did, I wouldn’t be asking for more!"
                << std::endl;
    }

    void warning() {
        std::cout
                << "WARNING: I think I deserve to have some extra bacon for free. I’ve been coming for years whereas you started working here since last month."
                << std::endl;
    }

    void error() {
        std::cout << "ERROR: This is unacceptable! I want to speak to the manager now." << std::endl;
    }

public:
    void complain(std::string level) {
        static const std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
        static ComplainFunc funcs[] = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};

        for (unsigned int i = 0; i < sizeof(levels) / sizeof(levels[0]); ++i) {
            if (level == levels[i]) {
                (this->*funcs[i])();
                return;
            }
        }
        std::cout << "Unknown level: " << level << std::endl;
    }
};*/

/*int main() {
    Harl harl;

    harl.complain("DEBUG");
    harl.complain("INFO");
    harl.complain("WARNING");
    harl.complain("ERROR");
    harl.complain("TEST");

    return 0;
}*/

//end of ex05, still need to understand pointers to member functions.

class Harl {
private:
    typedef void (Harl::*ComplainFunc)();

    void debug() {
        std::cout
                << "DEBUG: I love having extra bacon for my 7XL-double-cheese-triple-pickle-special-ketchup burger. I really do!"
                << std::endl;
    }

    void info() {
        std::cout
                << "INFO: I cannot believe adding extra bacon costs more money. You didn’t put enough bacon in my burger! If you did, I wouldn’t be asking for more!"
                << std::endl;
    }

    void warning() {
        std::cout
                << "WARNING: I think I deserve to have some extra bacon for free. I’ve been coming for years whereas you started working here since last month."
                << std::endl;
    }

    void error() {
        std::cout << "ERROR: This is unacceptable! I want to speak to the manager now." << std::endl;
    }

public:
    void complain(std::string level) {
        static const std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
        static ComplainFunc funcs[] = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};
        int index = -1;
        for (unsigned int i = 0; i < sizeof(levels) / sizeof(levels[0]); ++i) {
            if (level == levels[i]) {
                index = i;
                break;
            }
        }
        switch (index) {
            case (0):
                (this->*funcs[0])();
            case (1) :
                (this->*funcs[1])();
            case (2):
                (this->*funcs[2])();
            case (3):
                (this->*funcs[3])();
                break;
            default :
                std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
        }
    }
};

int main(int argc, char **argv) {
    Harl harl;
    std::string level;

    if (argc == 2) {
        level = argv[1];
        harl.complain(level);
        return 0;
    }
    std::cout << "your argument count is wrong" << std::endl;
    return 0;
}

//end of ex06 and c01 hihi