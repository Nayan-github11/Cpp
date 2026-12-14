#include<iostream>
using namespace std;

class LivingBeing
{
    public:
        LivingBeing()
        {
            cout<<"LivingBeing constructor called..."<<endl;
        }

        ~LivingBeing()
        {
            cout<<"LivingBeing destructor called..."<<endl;
        }

        void breath()
        {
            cout<<"Living beings breath"<<endl;
        }
};

class Animal : public LivingBeing
{
    public:
        Animal()
        {
            cout<<"Animal constructor called..."<<endl;
        }

        ~Animal()
        {
            cout<<"Animal destructor called..."<<endl;
        }

        void eat()
        {
            cout<<"Animals eat food"<<endl;
        }
};

class Dog : public Animal
{
    public:
        Dog()
        {
            cout<<"Dog constructor called"<<endl;
        }

        ~Dog()
        {
            cout<<"Dog destructor called"<<endl;
        }

        barks()
        {
            cout<<"Dog is barking"<<endl;
        }
};

int main()
{
    Dog d;

    d.breath();
    d.eat();
    d.barks();

    return 0;
}

