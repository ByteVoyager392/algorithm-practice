#include<bits/stdc++.h>
using namespace std;

long long dp[21][21][21];

long long dfs(long long x,long long y,long long z){

    if(x <= 0 || y <= 0 || z <= 0){
        return 1;
    }

    if(x > 20 || y > 20 || z > 20){
        return dfs(20,20,20);
    }
    
    if(dp[x][y][z] != 0){
        return dp[x][y][z];
    }

    else if(x < y && y < z){
        dp[x][y][z] = dfs(x,y,z-1) + dfs(x,y-1,z-1) - dfs(x,y-1,z);
    }

    else{
        dp[x][y][z] = dfs(x-1,y,z) + dfs(x-1,y-1,z) + dfs(x-1,y,z-1) - dfs(x-1,y-1,z-1);
    }

    return dp[x][y][z];
    
}
int main(){
    long long a,b,c;
    while(cin >> a >> b >> c){
        if(a == -1 && b == -1 && c == -1){
            cout << endl;
            break;
        }

        else{
            cout << "w(" << a << ", " << b << ", " << c << ") = ";
            cout << dfs(a,b,c) << endl;
        }
    }
    return 0;
}
//记忆化搜索中，不是所有边界判断都需要进入 dp 数组；有些状态只需要直接返回结果，或者映射到已经定义好的状态。
