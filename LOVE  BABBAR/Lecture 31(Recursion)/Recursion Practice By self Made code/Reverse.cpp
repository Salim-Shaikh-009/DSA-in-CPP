#include<iostream>
#include<vector>
using namespace std;

void f(vector<int> &arr, int st, int end) {
    // cout<<"code run "<<endl;
        if(st >= end){
            return; 
        }
        // cout<<arr[st]<<"  "<<arr[end]<<endl;
        swap(arr[st], arr[end]);
        // cout<<"run code";

        f(arr, st+1, end-1);
    }

int main(){
    vector<int> arr = {9,8,7,6,5,4,3,2,1};
    int st = 0; int end = arr.size()-1;
    for(int i:arr){
        cout<<i<<" ";
    }cout<<endl;

    f(arr, st,end);

    for(int i:arr){
        cout<<i<<" ";
    }
    cout<<endl<<"End code";
    return 0;
}
