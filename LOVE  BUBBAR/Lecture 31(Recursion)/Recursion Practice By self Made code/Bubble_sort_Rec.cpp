#include<iostream>
#include<vector>
using namespace std;

// void swp(vector<int> &arr,  int j){
//     swap(arr[j-1], arr[j]);
// }

// void inner(vector<int> &arr, int i, int j){
//     if(j >= arr.size()-i){
//        return;
//     }
    
//     //  cout<<arr[i]<<"   "<<arr[j]<<endl;
    

//     if(arr[j-1] > arr[j]){
//         swp(arr, j);
//         // return;
//     }

//     inner(arr, i, j+1);
   
// }


// void outer(vector<int>&arr, int st){
//     if(st >= arr.size()-1){
//         return;
//     }

//     inner(arr, st, 1);

//     outer(arr, st+1);

// }


void outer(vector<int>&arr, int st){
    if(st >= arr.size()-1){
        return;
    }

    if(arr.empty()){
        cout<<"Array is alrady sorted"<<endl;
        return; 
    }


    for(int j=1; j >= arr.size()-st; j++){
        
        if(arr[j-1] > arr[j]){
            swap(arr[j-1], arr[j]);
        }

    }

    outer(arr, st+1);

}



int main(){
    vector<int> arr = {3,5,2,4,1};
    int st = 0; int e = arr.size();
    outer(arr,st);

    for(int i : arr){
        cout<<i<<" ";
    }
}
