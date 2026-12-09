#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int f(const vector<int> &arr, int st, int end, int maxi){
    int mid = st+(end-st)/2;
        if(st==end){
            return mid;
        }
        
        if(arr[st] < arr[mid]){
            maxi = arr[mid];
            cout<<"  : "<<maxi<<endl;
            return f(arr,mid, end, maxi);
        }
        else{
            return f(arr,st, end-1, maxi);
        }
}

bool b_s(const vector<int> &arr, int st, int end, int k) {
    cout<<"Code is runing"<<endl;
        if(st > end){
            return false; 
        }
         cout<<"Code is runing"<<endl;
        int mid = st+(end-st)/2;
        if(arr[mid]==k){
            cout<<" arr[mid]"<<endl;
            return true;
        }
        else if( arr[mid] < k){
            cout<<"Code is runing"<<endl;
            return  b_s(arr,mid+1, end, k);
        }
        else{
            return  b_s(arr, st, mid-1, k);
        }
    }

int main(){

    vector<int> arr = {6,8,15,88,786,0,1,2,3,5};
    int st = 0;  int end = arr.size()-1; int maxi = arr[0]; int k=0;

    maxi = f(arr,st,end, maxi);

    cout<<maxi<<endl;

    if(arr[0] <= k){
        st=0; end = maxi;
    }
    else{
        st = maxi+1; end = arr.size()-1;
    }
    cout<<"st : "<<st<<"  end : "<<end<<endl;

    cout<<"key found or not : "<<b_s(arr, st, end,k);
    
}
