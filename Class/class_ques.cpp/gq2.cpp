#include<iostream>
using namespace std;
class Employee{
    public:
    string name;
    int id;
    void virtual CalculateSalary() = 0;
};
class HourlyEnployeed:public Employee{
    public:
    void Calculatesalary(){

    }
};
class CommissionedEmployee:public Employee{
    void Calculatesalary(){

    }
};
class Payroll:public Employee{
    void Calculatesalary(){}

    
};