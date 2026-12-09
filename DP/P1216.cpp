#include<bits/stdc++.h>
using namespace std;

int dp[1005][1005];
int a[1005][1005];

int main(){
    int r;
    cin >> r;
    for(int i = 1; i <= r; i++){
        for(int j = 1; j <= i; j++){
            cin >> a[i][j];
        }
    }
    dp[1][1] = a[1][1];
    for(int i = 2; i <= r; i++){
        for(int j = 1; j <=i; j++){
            if(j == 1){
                dp[i][1] =  dp[i-1][1] + a[i][1];
            }
            else if(j == i){
                dp[i][i] = dp[i-1][i-1] + a[i][i];
            }
            else{
                dp[i][j] = max(dp[i-1][j],dp[i-1][j-1]) + a[i][j];
            }
        }
    }
    int max_sum = dp[r][1];
    for(int i = 2; i <= r; i++){
        if(dp[r][i] > max_sum){
            max_sum = dp[r][i];
        }
    }
    cout << max_sum << endl;
    return 0;
}
