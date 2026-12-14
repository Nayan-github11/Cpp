#include<iostream>
using namespace std;

class Vehicle
{
    public:
        Vehicle()
        {
            cout<<"Vehicle constructor called..."<<endl;
        }

        void start()
        {
            cout<<"Vehicle is starting"<<endl;
        }
};

class Car : public Vehicle
{
    public:
        Car()
        {
            cout<<"Car constructor called"<<endl;
        }

        void drive()
        {
            cout<<"Car is driving"<<endl;
        }
};

int main()
{
    Car c;

    c.start();
    c.drive();

    return 0;
}