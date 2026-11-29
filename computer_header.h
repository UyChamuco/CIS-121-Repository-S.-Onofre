#include <string>
using namespace std;

class computer
{
    public:

    computer(); //to set default values

    void computer_make(string make);
    string computer_make();

    void computer_model(string model);
    string computer_model();

    void computer_cpu(string cpu);
    string computer_cpu();

    void computer_ram(string ram);
    string computer_ram();

    void computer_hd(string hd);
    string computer_hd();

    void computer_type(string type);
    string computer_type();

    double computer_cost();

    protected:
    string p_make;
    string p_model;
    string p_cpu;
    string p_ram;
    string p_hd;
    string p_type;
    double p_cost;

};

computer::computer()
{
    ///extra space caused program to incorrectly add cost.
    p_make = "Lenovo";
    p_model = "LE100A";
    p_cpu = "Intel";
    p_ram = "32GB";
    p_hd = "HD";
    p_type = "Laptop";
    p_cost = 0.00;
}

void computer::computer_make(string make)
{
    p_make = make;
}
string computer::computer_make()
{
    return p_make;
}
void computer::computer_model(string model)
{
    p_model = model;
}
string computer::computer_model()
{
    return p_model;
}
void computer::computer_cpu(string cpu)
{
    p_cpu = cpu;
}
string computer::computer_cpu()
{
    return p_cpu;
}
void computer::computer_ram(string ram)
{
    p_ram = ram;
}
string computer::computer_ram()
{
    return p_ram;
}
void computer::computer_hd(string hd)
{
    p_hd = hd;
}
string computer::computer_hd()
{
    return p_hd;
}
void computer::computer_type(string type)
{
    p_type = type;
}
string computer::computer_type()
{
    return p_type;
}

double computer::computer_cost()
{
    double cost = 0;

    if(p_make == "Lenovo")
        cost = cost + 1200.00;
    if (p_make == "HP")
        cost = cost + 1000.00;
    if (p_make == "Apple")
        cost = cost + 2000.00;
    if(p_type == "Laptop")
        cost = cost + 300.00;
    if (p_type == "Tablet")
        cost = cost - 200.00;
    if(p_cpu == "Intel")
        cost = cost + 200.00;
    if(p_ram == "16GB")
        cost = cost + 300.00;
    if(p_ram == "32GB")
        cost = cost + 500.00;

    return cost;
}
