#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int  f(int a, int b) {
    cout<<"Salim"<<endl;
    if(a==1){
        return a;
    }
    if(b==0){
        return 1;
    }
    //recursion call main logic
    int pow = f(a, b/2);

    if(b%2==0){
        return pow*pow;
    }
    else{
        return a*pow*pow;
    }

}

int main(){

    int a = 3;
    int b = 11;

    cout<<f(a,b)<<endl;
    
}
