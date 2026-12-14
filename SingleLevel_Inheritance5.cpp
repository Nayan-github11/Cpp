#include<iostream>
using namespace std;

class Employee
{
    public:
        string name;
        int salary;

        Employee()
        {
            cout<<"Employee constructor called..."<<endl;
        }

        void displayEmployee()
        {
            cout<<"Name : "<<name<<endl;
            cout<<"Salary : "<<salary<<endl;
        }

};

class Manager : public Employee
{
    public:
        string department;

        Manager()
        {
            cout<<"Manager constructor is called..."<<endl;
        }

        void displayManager()
        {
            cout<<"Department : "<<department<<endl;
        }
};

int main()
{
    Manager m;

    m.name = "Nayan";
    m.salary = 55000;
    m.department = "Machine Learning";

    m.displayEmployee();
    m.displayManager();

    return 0;
}