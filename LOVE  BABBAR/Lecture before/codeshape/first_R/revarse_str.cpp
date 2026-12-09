#include <iostream>
#include<algorithm>
using namespace std;


void pd(string &a) {
    reverse(a.begin(), a.end());

}

int main() {
    string a ="A man, a plan, a canal: Panama";

    pd(a);

    for(int i = 0; i < a.size(); i++){
        cout<<a[i]<<"  ";
    }
    
    return 0;
}