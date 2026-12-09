#include<iostream>
#include<vector>
using namespace std;
#include<algorithm>


void arr(vector<int> &a){
  reverse(a.begin(), a.end());

}

int main(){
    vector<int> a = {5,4,3,2,1,0};
    arr(a);
    for(int i:a){
        cout<<i<<" ";
    }
}