#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool f(vector<int> &arr, int st, int end, int k) {

        if(st > end){
            return false; 
        }

        int mid = st+(end-st)/2;
        // cout<<arr[st]<<"  "<<arr[end]<<endl;
        if(arr[mid]==k){
            return true;
        }
        else if(arr[mid] < k){
            f(arr, st+1, end, k);
        }

        else{
            f(arr, st, end-1, k);
        }
    }

int main(){

    vector<int> arr = {6,7,8,9,15,0,1,2,3,4};
    int st = 0; int k = 5; int end = arr.size()-1;
    cout<<"code run befor sort"<<endl;

    cout<<"code run after sort"<<endl;
    for(int i:arr){
        cout<<i<<" ";
    }cout<<endl;

    bool ans = f(arr, st, end, k);
    

    cout<<ans;

    // for(int i:arr){
    //     cout<<i<<" ";
    // }
    // cout<<endl<<"End code";
    // return 0;
}
