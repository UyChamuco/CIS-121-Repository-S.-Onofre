#include <iostream>
#include <iomanip>
#include "ManagerNov.h"
using namespace std;

int main()
{
    string fn, ln;
    float salary;


    cout<<"Enter Employee First Name: ";
    cin>>fn;
    cout<<"Enter Employee Last Name: ";
    cin>>ln;
    cout<<"Enter Employee Annual Salary: $";
    cin>>salary;

    //instantiate the employee object
    Employee myemployee;
    
    myemployee.FirstName(fn); //something in - setting
    myemployee.LastName(ln);
    myemployee.Salary(salary);
    //not bonus

    cout<<setprecision(2)<<fixed;
    cout<<myemployee.FirstName()<<" "<<myemployee.LastName()<<endl;
    cout<<"Salary:   $"<<myemployee.Salary()<<endl; //nothing in - triggers get function
    cout<<"Bonus:    $"<<myemployee.Bonus()<<endl;



cout<<"****Big Boss****\n";
    Manager myemployee2;
    
    myemployee2.FirstName(fn); //something in - setting
    myemployee2.LastName(ln);
    myemployee2.Salary(salary);

    cout<<setprecision(2)<<fixed;
    cout<<myemployee2.FirstName()<<" "<<myemployee2.LastName()<<endl;
    cout<<"Salary:          $"<<myemployee2.Salary()<<endl; 
    cout<<"Bonus:           $"<<myemployee2.Bonus()<<endl;
    cout<<"Long Term Bonus: $"<<myemployee2.LT_Bonus()<<endl;

    return 0;
}