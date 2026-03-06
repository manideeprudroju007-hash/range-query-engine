#include <bits/stdc++.h>
using namespace std;

class sparseTable{
    int n, k;
    vector<vector<int>>st;
    vector<int> log;
    public:
    sparseTable(const vector<int>&arr){
        n = arr.size();
        k = log2(n)+1;
        st.assign(n, vector<int>(k));
        log.assign(n+1, 0);
        for(int i = 2; i <= n; i++){
            log[i] = log[i/2] + 1;
        }
        for(int i = 0; i < n; i++) st[i][0] = arr[i];
        for(int j = 1; j < k; j++){
            for(int i = 0; i + (1<<j) <= n; i++){
                st[i][j] = min(st[i][j-1], st[i + (1<<(j-1))][j-1]);
            }
        }
    }
    int query(int l, int r){
        int j = log[r-l+1];
        return min(st[l][j], st[r-(1<<j)+1][j]);
    }
};