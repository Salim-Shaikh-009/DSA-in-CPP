#include <iostream>
#include<algorithm>
using namespace std;


int pd(string a) {
   int st=0; int end = a.size()-1;

   while(st <= end){
        if(!isalnum(a[st])){
            st++;
        }
        else if(!isalnum(a[end])){
            end--;
        }
        else{
            if(tolower(a[st]) != tolower(a[end])){
                return 0;
            }
            st++;
            end--;
        }
   }
   return 1;
}

int main() {
    string a ="A man, a plan, a canal: Panama";

    int ans = pd(a);
    cout<<ans<<endl;


    return 0;
}