#include <bits/stdc++.h>
using namespace std;

class Fenwick{
    int n;
    vector<long long> bit;
public: 
    Fenwick(int n){
        this->n = n;
        bit.assign(n+1, 0);
    }
    void update(int i, int val){
        for(; i <= n; i+=(i & (-i))){
            bit[i]+=val;
        }
    }
    long long pSum(int i){
        long long s = 0;
        for(; i > 0; i-=(i & (-i))){
            s+=bit[i];
        }
        return s;
    }
    long long rangeSum(int l, int r){
        return pSum(r) - pSum(l-1);
    }
};
