#include<iostream>
#include<vector>
#include<string>
using namespace std;

void solve(string &per, int index, vector<string> &ans){
    if(index>=per.size()){
        ans.push_back(per);
        return;
    }

    for(int i=index; i<per.size(); i++){
        swap(per[index], per[i]);
        solve(per,index+1, ans);
        swap(per[index], per[i]);
    }

}


int main(){

    string per = "abc";
    vector<string> ans;
    int index = 0;
    solve(per,index,ans);

    for(string i : ans){
        cout<<i<<" ";
    }cout<<endl;


}