#include<iostream>
#include<vector>
using namespace std;


void f(string &arr, int st, int end) {
        if(st>=end){
            return ; 
        }
        swap(arr[st++], arr[end--]);
        cout<<st<<" : " <<end<<endl;
        f(arr, st, end);
    }

int main(){
    string str = "abcdef";
    int st = 0; int end = str.length()-1;
    

    f(str, st,end);

    for(int i=0; i<str.size(); i++){
        cout<<str[i]<<" ";
    }

  
}
