#include<iostream>
#include<vector>
using namespace std;
#include<algorithm>

void arr(vector<int> &a){
    if(a.empty()){
        return;
}
  auto maxele = max_element(a.begin(), a.end());

int Sec_Max = INT_MIN;


    for(int i=0; i<a.size(); i++){
        if(a[i] < *maxele){
            Sec_Max =  max(Sec_Max, a[i]);
        }
    }
    if(Sec_Max == INT_MIN){
        cout<<"Same element ";
    }
    else{
        cout<<Sec_Max<<endl;
    }

}




int main(){
    vector<int> a = {-1,2,90,-3,-8,5};
    arr(a);
}