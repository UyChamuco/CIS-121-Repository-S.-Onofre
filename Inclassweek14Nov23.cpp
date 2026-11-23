#include <iostream>
#include <iomanip>
#include "headerfileexample.h"
using namespace std;

int main()
{
    //instantiate the member object
    member mymember1;
    member mymember2;
    string fn, ln, mtype;
    int age;
    float cost;

    cout<<setprecision(2)<<fixed;

    cout<<"Enter Member First Name: ";
    cin>>fn;
    cout<<"Enter Memeber Last Name: ";
    cin>>ln;
    cout<<"Enter Member Age: ";
    cin>>age;
    cout<<"Enter Membership Type: ";
    cin>>mtype;

    //load this data into the first object:
    mymember1.member_first_name(fn);
    mymember1.member_last_name(ln);
    mymember1.member_age(age);
    mymember1.membership_type(mtype);

    cout<<"\nDisplay the loaded object: "<<endl;
    cout<<"Member: "<<setw(10)<<mymember1.member_first_name()<<" "<<mymember1.member_last_name()<<endl;
    cout<<"Age: "<<setw(10)<<mymember1.member_age()<<endl;
    cout<<"Membership Type: "<<setw(10)<<mymember1.membership_type()<<endl;
    cout<<"Membership Cost: $"<<setw(10)<<mymember1.membership_cost()<<endl;

    cout<<"\n****Display Defaults:****";
    cout<<"\nMember: "<<setw(10)<<mymember2.member_first_name()<<" "<<mymember2.member_last_name()<<endl;
    cout<<"Age: "<<setw(10)<<mymember2.member_age()<<endl;
    cout<<"Membership Type: "<<setw(10)<<mymember2.membership_type()<<endl;
    cout<<"Membership Cost: $"<<setw(10)<<mymember2.membership_cost()<<endl;

    return 0;
}
