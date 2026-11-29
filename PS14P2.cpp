#include <iostream>
#include <iomanip>
#include <string>
#include "computer_header.h"
using namespace std;

int main()
{
    computer mycomputer1; 
    computer mycomputer2;
    string make, model, type, hd, cpu, ram;
    double cost;

    cout<<"Enter Make of Device: ";
    cin>>make;
    cout<<"Enter Model/ Manufacturer: ";
    cin>>model;
    cout<<"Enter CPU: ";
    cin>>cpu;
    cout<<"Enter RAM: ";
    cin>>ram;
    cout<<"Enter Hardrive: ";
    cin>>hd;
    cout<<"Enter Type of device: ";
    cin>>type;

        //load this data into the first object:
        mycomputer1.computer_make(make);
        mycomputer1.computer_model(model); 
        mycomputer1.computer_cpu(cpu);
        mycomputer1.computer_ram(ram);
        mycomputer1.computer_hd(hd);
        mycomputer1.computer_type(type);

        cout<<setprecision(2)<<fixed;
        //display the loaded object
        cout<<"\n___Display the loaded object____: "<<endl;
        cout<<"Make:     "<<mycomputer1.computer_make()<<endl;
        cout<<"Model:    "<<mycomputer1.computer_model()<<endl;
        cout<<"CPU:      "<<mycomputer1.computer_cpu()<<endl;
        cout<<"RAM:      "<<mycomputer1.computer_ram()<<endl;
        cout<<"Hardrive: "<<mycomputer1.computer_hd()<<endl;
        cout<<"Type:     "<<mycomputer1.computer_type()<<endl;
        cout<<"Cost:    $"<<mycomputer1.computer_cost()<<endl;


        cout<<"\n****Display Defaults:****\n";
        cout<<"Make:     "<<mycomputer2.computer_make()<<endl;
        cout<<"Model:    "<<mycomputer2.computer_model()<<endl;
        cout<<"CPU:      "<<mycomputer2.computer_cpu()<<endl;
        cout<<"RAM:      "<<mycomputer2.computer_ram()<<endl;
        cout<<"Hardrive: "<<mycomputer2.computer_hd()<<endl;
        cout<<"Type:     "<<mycomputer2.computer_type()<<endl;
        cout<<"Cost:    $"<<mycomputer2.computer_cost()<<endl;


    return 0;

}