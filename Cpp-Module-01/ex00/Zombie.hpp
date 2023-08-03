class Zombie {
private :
    std::string name;
public :
    void announce(void);

    Zombie(void);

    ~Zombie(void);

    void z_name(std::string new_name);
};