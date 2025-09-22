// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;

int main() {
    // Write C++ code here
    // 2 4 6 8 10 12 14 ..... 20 ------------- que1
    // 2*1=2  ----------- que2
    // 2*2=4
    // ...
    // 2*10=20
    int n;
    cout<<"enter a positive no."<<endl;
    cin>>n;
    int i=0;
    for(i=1;i<=10;i++)
    {
        cout<<n<<"*"<<i<<"="<<n*i<<endl;
    }
    return 0;
}                               