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
            f(arr, mid+1, end, k);
        }

        else{
            f(arr, st, mid-1, k);
        }
    }

int main(){

    vector<int> arr = {9,8,7,6,5,4,3,2,1};
    int st = 0; int k = 5; int end = arr.size()-1;
    cout<<"code run befor sort"<<endl;
    sort(arr.begin(), arr.end());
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
