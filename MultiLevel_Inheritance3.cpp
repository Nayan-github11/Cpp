#include<iostream>
using namespace std;

class Device
{
    public:
        string brand;

        Device()
        {
            cout<<"Brand Constructor called..."<<endl;
        }

        ~Device()
        {
            cout<<"Brand Destructor called..."<<endl;
        }

        void displayBrand()
        {
            cout<<"Brand : "<<brand<<endl;
        }
};

class Computer : public Device
{
    public:
        string processor;

        Computer()
        {
            cout<<"Computer Constructor called..."<<endl;
        }

        ~Computer()
        {
            cout<<"Computer Destructor called..."<<endl;
        }

        void displayProcesser()
        {
            cout << "Processor is : "<<processor<<endl;
        }
};

class GamingComputer : public Computer
{
    public:
        string graphicsCard;

        GamingComputer()
        {
            cout<<"GamingComputer constructor called..."<<endl;
        }

        ~GamingComputer()
        {
            cout<<"GamingComputer destructor called..."<<endl;
        }


        void displayGraphicsCard()
        {
            cout<<"Grapphics Card is : "<<graphicsCard<<endl;
        }
};

int main()
{
    GamingComputer g;

    g.brand = "ASUS";
    g.processor = "Intel i7";
    g.graphicsCard = "NVIDIA RTX 4070";

    g.displayBrand();
    g.displayProcesser();
    g.displayGraphicsCard();

    return 0;
}
