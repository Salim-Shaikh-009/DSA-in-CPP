#include<iostream>
#include<vector>
using namespace std;


bool f(string &arr, int st, int end) {
        if(st>=end){
            return true; 
        }
        if(!isalnum(arr[st])){
            return f(arr, st+1, end);
        }

        if(!isalnum(arr[end])){
            return f(arr, st, end-1);
        }

        if(tolower(arr[st]) == tolower(arr[end])){
            return f(arr, st+1, end-1);
            

        }
        else{
          return false;
        }

       
    }

int main(){
    string str = "a,,bc@@cb,,,,a";
    int st = 0; int end = str.length()-1;
    

    cout<<"is Palin drom : "<<f(str, st,end)<<endl;



  
}
