#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int f(vector<int> &arr, int st, int end, int mini) {
        if(st >= end ){
            return mini;
        }

        int mid = st + (end-st)/2;

        if(arr[end] < arr[mid]){
            f(arr, mid+1, end, mini);
        }
        else{
            mini = arr[mid];
            f(arr, st, end-1, mini);
        }
}

int main(){

    vector<int> arr = {6,8,15,88,786,0,2,3,4,5};
    int n = arr.size();
    int st = 0;  int end = arr.size()-1; int mini = arr[n-1];

    cout<<"mini number is : "<<f(arr,st,end, mini);
    
}
