#include<iostream>
#include<vector>
using namespace std;


bool f(vector<int> &arr, int st, int k) {
        int n = arr.size();
        if(st==n){
            return false; 
        }
        // cout<<arr[st]<<"  "<<arr[end]<<endl;
        else if(arr[st]==k){
            return true;
        }

        else{
            f(arr, st+1, k);
        }
    }

int main(){
    vector<int> arr = {9,8,7,6,5,4,3,2,1};
    int st = 0; int k = 20;
    // for(int i:arr){
    //     cout<<i<<" ";
    // }cout<<endl;

    int ans = f(arr, st,k);

    cout<<ans;

    // for(int i:arr){
    //     cout<<i<<" ";
    // }
    // cout<<endl<<"End code";
    // return 0;
}
