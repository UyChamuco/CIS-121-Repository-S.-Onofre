//makes it easier to share code between multiple source files
#include <string>
using namespace std;

class member
{
    public:
    //constructor method to set default values 
    member();

    //need set and get method/functions to access the private member variable
    void member_first_name(string fn);
    string member_first_name(); //return datatype, and the parameter
    //virus scanners use unique identifiers to identify viruses, so we will use a unique identifier for each member
    void member_last_name(string ln);
    string member_last_name();

    void member_age(int age);
    int member_age();

    void membership_type(string mtype);
    string membership_type();
    
    float membership_cost();

    protected:
    string p_fn; // store the first name of the member
    string p_ln;
    int p_age;
    string p_mtype;
    float p_mcost;

};/// end of class member

member::member()
{
    p_fn = "Not Entered.";
    p_ln = "Not Entered.";
    p_age = 18;
    p_mtype = "Bronze.";
    p_mcost = 500.00;
}

//methods
void member::member_first_name(string fn) //enumeration makes it easier to read and understand the code
{
    p_fn = fn;
}

string member::member_first_name()
{
    return p_fn;
}
void member::member_last_name(string ln)
{
    p_ln = ln;
}
string member::member_last_name()
{
    return p_ln;
}
void member::membership_type(string mtype)
{
    p_mtype = mtype;
}
string member::membership_type()
{
    return p_mtype;
}
void member::member_age(int age)
{
    p_age = age;
}
int member::member_age()
{
    return p_age;
}
float member::membership_cost()
{
    float cost;
    
    if (p_mtype == "Gold")
        cost = 1200.00;
    else if (p_mtype == "Silver")
        cost = 1000.00;
    else
        cost = 500.00;

    if (p_age >50 )

        cost = cost/2;

    return cost;
}