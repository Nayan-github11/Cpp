#include<iostream>
using namespace std;

class Person
{
    public:
        string name;
        int age;
        
        void displayPerson()
        {
            cout<<"Name : "<<name<<endl;
            cout<<"Age : "<<age<<endl;
        }
};

class Student : public Person
{
    public:
        int rollno;

        void displayStudent()
        {
            cout<<"Roll No : "<<rollno<<endl;
        }
};

int main()
{
    Student s;

    s.name = "Nayan";
    s.age = 28;
    s.rollno = 01;
    
    s.displayPerson();
    s.displayStudent();

    return 0;

}