#include<iostream>
#include<algorithm>
using namespace std;


class Hero{
    private:
        int health=60;
    public:
        char *name;
        char leval='D';

        static int timecomplete;

        //static function 
        static int check(){
            cout<<"Static function call "<<endl;
            cout<<"In static function use : "<<timecomplete<<endl;
        }
};

int Hero :: timecomplete = 10;

int main(){


    Hero::check();

    cout<<Hero::timecomplete<<endl;



    // Hero h1;
    // cout<<h1.timecomplete<<endl;    bad habit to use 



}