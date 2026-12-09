#include <iostream>
#include "hero.cpp"
using namespace std;

class student
{
    public:
    char leval = 'a';
    private:
    int health = 90;
    public:

    void sethealth(int h)
    { 
        health = h;
    }

    void setleval(char l)
    {
        leval = l;
    }

    char getleval()
    {
        return leval;
    }

    int gethealth()
    {
        return health;
    }
};

int main()
{
    // creating object

    //static way
    student salim;
    salim.sethealth(19);
    salim.leval = 'A';

    cout << "health : " << salim.gethealth() << endl;
    cout << "Leval : " << salim.getleval() << endl;

    //dynamic way
    student *shahid = new student;
    shahid->sethealth(90);
    shahid->setleval('B');


    //we should be access here
    cout<<"Dynamic : "<<(*shahid).gethealth()<<endl;
    cout<<"Dynamic : "<<(*shahid).getleval()<<endl;

    cout<<"get address shahid health data store memory: "<<shahid->gethealth()<<endl;
    cout<<"get address shahid health data store memory: "<<shahid->leval <<endl;


}
