#include<iostream>
#include<vector>
using namespace std;
#include<algorithm>


int roted_arr(vector<int> &a) {
   for(int i=1; i<a.size(); i++){
        if(a[i-1] > a[i]){
            return 0;
        }
   }
   return 1;
}

int main(){
    vector<int> a = {1,0,3,4,5,3,7,8};
    int ans = roted_arr(a);
    cout<<ans<<endl;
}

