#include<iostream>
using namespace std;

class Animal
{
    public:
        Animal()
        {
            cout<<"Animal constructor called"<<endl;
        }

        void eat()
        {
            cout<<"Animal is eating"<<endl;
        }
};

class Cat : public Animal
{
    public:
        Cat()
        {
            cout<<"Cat constructor called"<<endl;
        }

        void meow()
        {
            cout<<"Cat is meowing"<<endl;
        }
};

int main()
{
    Cat c;

    c.eat();
    c.meow();

    return 0;
}