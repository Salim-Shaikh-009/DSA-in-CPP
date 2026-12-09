#include<iostream>
#include<cstring>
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
        Hero(Hero& temp){
            cout<<"Deep Copy constrctor call ";
            char *ch = new char[strlen(temp.name)+1];        //making Dynmic char array and set strlen with the help of temp.name  (temp object) (acess name)
            strcpy(ch, temp.name);         // ch copy charector of name    


            this->name = ch;
            this->health = temp.health;
            this->leval = temp.leval;
        }

    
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
            strcpy(this->name, name);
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

    h1.print();

    h1 = h2;        //copy h1 to h2;

    h1.print();
    


}