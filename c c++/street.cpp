#include <iostream>
using namespace std;

void solution(int N, int arr[]) {
    int sum=0;
    for(int i=0;i<N;i++){
        string s=to_string(arr[i]);
        int slen=s.size();
        int z = s[slen-1]-'0';
        string y="", x="";
        for(int k=0;k<(slen-1);k++){
            if(k<(slen-1-z)) x+=s[k];
            if(k>=(slen-1-z)) y+=s[k];
        }
        sum+=(stoi(x), stoi(y));
    
    }
    cout<<sum;
}


int main() {
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }
    solution(n, arr);
    return 0;
}