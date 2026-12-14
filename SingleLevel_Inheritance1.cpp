#include<iostream>
using namespace std;

class Base
{
    public:
        void what()
        {
            cout<<"There is an animal"<<endl;
        }

};

class Derived : public Base
{
    public:
        void who()
        {
            cout<<"it is a Dog"<<endl;
        }
};

int main()
{
    Derived d;

    d.what();
    d.who();

    return 0;
}

//Because of inheritance we can call Base function using Derived Object 
// No need of seprate Derived object 