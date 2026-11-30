#include <iostream>
#include <iomanip>
#include "NovEmployee.h"
using namespace std;

//manager - new class (derived/base/child class): want to use it from public area
class Manager:public Employee //parent class (Employee)// can inherit from more than one class
{
public:

    float LT_Bonus();

protected:
    float m_lt_bonus;

};


float Manager::LT_Bonus()
{
    m_lt_bonus = m_salary * 0.50f;

    return m_lt_bonus;
}