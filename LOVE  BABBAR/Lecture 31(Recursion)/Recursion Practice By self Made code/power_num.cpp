#include<iostream>
using namespace std;

int f(int n){
    if(n==0){
        return 1;
    }

    return 3*f(n-1);
}

int main(){
    int pow;
    cout<<"Enter power :";
    cin>>pow;

    cout<<"power is : "<<f(pow)<<endl;

}