#include<iostream> 
using namespace std;

class Human{
    private:
        char name;
        int age;
        int height;
        int weight;
    public:
    void setAge(int age){
        this->age = age;
    }
    int getAge(){
        return this->age;
    }
};

class male : public Human{

    void HardWork(){
        cout<<"Harde Worker "<<endl;
    }

};

int main(){

    Human objh;
    objh.setAge(30);

    male objm;

    cout<<objm.getAge()<<endl;
}