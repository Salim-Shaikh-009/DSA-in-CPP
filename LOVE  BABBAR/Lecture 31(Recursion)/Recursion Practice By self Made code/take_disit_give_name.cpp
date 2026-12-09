#include<iostream>
using namespace std;

void f(string s[], int n) {
        if(n==0)
            return;

        int idx = n%10;
        n = n/10;
         
        f(s,n);

        cout<<s[idx]<<" "; 
        
    }

int main(){
   string arr[10] = {"Zero","One","two","three","four","five","six","sevan","Eight","Nine"};
    int n = 786;
    f(arr,n);

}
