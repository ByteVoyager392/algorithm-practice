#include<bits/stdc++.h>
using namespace std;

string add(string &a,string &b){
    vector<int> A,B,C;
    for(int i = a.size() - 1; i >= 0; i--){
        A.push_back(a[i] - '0');
    }
    for(int  i = b.size() - 1; i >= 0; i--){
        B.push_back(b[i] - '0');
    }
    int t = 0;
    for(int i = 0; i < A.size() || i < B.size() || t; i++){
        if(i < A.size())t += A[i];
        if(i < B.size())t += B[i];
        C.push_back(t % 10);
        t /= 10;
    }
    string ans;
    for(int i = C.size() - 1; i >= 0; i--){
        ans += char(C[i] + '0');
    }
    return ans;
}

string dp[1005];

int main(){
    int m,n;
    cin >> m >> n;
    dp[m] = "1";
    dp[m+1] = "1";
    for(int i = m + 2; i <= n; i++){
        dp[i] = add(dp[i-1],dp[i-2]);
    }
    cout << dp[n] << endl;
    return 0;
}
