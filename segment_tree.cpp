#include <bits/stdc++.h>
using namespace std;

void build(int ind, int low, int high, vector<int>&arr, vector<int>&seg){
    if(low == high){
        seg[ind] = arr[low];
        return;
    }
    int mid = (low+high)/2;
    build(2*ind+1, low, mid, arr, seg);
    build(2*ind+2, mid+1, high, arr, seg);
    seg[ind] = max(seg[2*ind+1], seg[2*ind+2]);
}

int query(int ind, int low, int high, int l, int r, vector<int>&seg){
    if(low >= l && high <= r){
        return seg[ind];
    }
    if(low > r || high < l) return INT_MIN;
    int mid = (low+high)/2;
    int left = query(2*ind+1, low, mid, l, r, seg);
    int right = query(2*ind+2, mid+1, high, l, r, seg);
    return max(left, right);
}

void update(int ind, int low, int high, int idx, int val, vector<int>&seg){
    if(low == high){
        seg[ind] = val;
        return;
    } 
    int mid = (low+high)/2;
    if(idx <= mid){
        update(2*ind+1, low, mid, idx, val, seg);
    }
    else{
        update(2*ind+2, mid+1, high, idx, val, seg);
    }
    seg[ind] = max(seg[2*ind+1], seg[2*ind+2]);
}