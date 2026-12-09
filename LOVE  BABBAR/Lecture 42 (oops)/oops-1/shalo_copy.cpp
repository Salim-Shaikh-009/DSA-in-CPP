#include<iostream>
#include<algorithm>
using namespace std;


class Hero{
    private:
        int health=60;
    public:
        char *name;
        char leval='D';

        Hero(){
            cout<<"Simple Constrctor Called ";
            name = new char[100];
        }

        //paramer constrctor
        Hero(int health, char leval){
            cout<<"parameterised constroctor ";
            cout<<health<<endl;
            cout<<leval<<endl;
           this->health = health;
           this->leval  = leval;
        }

        //Copy constrctor
        // Hero(Hero& temp){
        //     cout<<"Copy constrctor call ";
        //     this->health = temp.health;
        //     this->leval = temp.leval;
        // }

    
        void setHealth(int health){
            this->health = health;
        }

        int getHealth(){
            return health;
        }

        void setleval(int leval){
            this->leval = leval;
        }
        int getleval(){
            return leval;
        }

        void setName(char name[]){
           this->name = name;
        }
        
         void print(){
            cout<<endl;
            cout<<this->health<<endl;
            cout<<this->leval<<endl;
            cout<<this->name<<endl;
            cout<<endl;
        }

};


int main(){

    // Hero salim(90, 'A');
    // salim.setName('salim');        // salim.health(90), salim.leval('A') 
    // salim.print();

    // Hero shahid(salim);
    // shahid.print();        // Copy Shahid health   shahid.health = salim.health
                              //                       shaid.leval = salim.health



    Hero h1;
    h1.setHealth(10);  
    h1.setleval('A');
    char name[6] = "Salim";
    h1.setName(name);

    h1.print();


    Hero h2(h1);

    h2.print();

    h1.name[0] = 'A'; 
     h1.print();
     h2.print();

}