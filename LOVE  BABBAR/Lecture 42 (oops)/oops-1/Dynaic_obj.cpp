#include<iostream>
using namespace std;


class Hero{
    private:
        int health;
    public:
        char leval;
    
        //atomatic delete when call parameterised constrction
        Hero(){
            cout<<" Default Constrcor is Run ";
        }

        //parameterise constrctors 
        Hero(int health, char leval){
           this->health = health;
           this->leval = leval;
        }

        void print(){

            cout<<this->health<<endl;
            cout<<this->leval<<endl;
        }
};


int main(){
    Hero h1(10, 'A');
    h1.print();
}