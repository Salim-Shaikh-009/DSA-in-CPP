#include<iostream>
using namespace std;

void f(int st, int end){

    cout<<"st : "<<st<<"  end : "<<end<<endl;
    if(st==end){
        cout<<"ponch gya reeeeeeeeee";
        return;
    }
    //st++;
    f(st+1, end);
}

int main(){
    int pow;
    int st=0;
    cout<<"Enter power :";
    cin>>pow;

    f(st,pow);

}