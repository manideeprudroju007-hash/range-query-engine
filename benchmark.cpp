#include <bits/stdc++.h>
using namespace std;
#include "segment_tree.cpp"
#include "fenwick_tree.cpp"
#include "sparse_table.cpp"


int main(){
    srand(time(0));
    vector<int> sizes = {10000, 100000, 1000000};
    for(int size : sizes){
        cout << "\nTesting with n = " << size << "\n";
        int n = size;
        vector<int> arr(n);
        for(int i = 0; i < n; i++) arr[i] = rand()%1000;
        vector<pair<int, int>> queries;
        int q = 100000;
        while(q--){
            int l = rand()%n;
            int r = rand()%n;
            if(l > r) swap(l, r);
            queries.push_back({l, r});
        }

        //segment tree

        vector<int> seg(4*n);
        build(0, 0, n-1, arr, seg);
        auto start = chrono::high_resolution_clock::now();
        long long total = 0;
        for(auto &qr:queries)
            total += query(0,0,n-1,qr.first,qr.second,seg);
        auto end = chrono::high_resolution_clock::now();
        cout<<"Segment Tree Time: "<<chrono::duration<double>(end-start).count()<<" seconds\n";

        // Fenwick tree

        Fenwick ft(n);

        for(int i=0;i<n;i++)
            ft.update(i+1,arr[i]);

        auto start2 = chrono::high_resolution_clock::now();

        for(auto &qr:queries)
            ft.rangeSum(qr.first+1,qr.second+1);

        auto end2 = chrono::high_resolution_clock::now();

        cout<<"Fenwick Tree Time: "
            <<chrono::duration<double>(end2-start2).count()
            <<" seconds\n";
    
        //Sparse Table
    
        sparseTable sp(arr);
        auto start3 = chrono::high_resolution_clock::now();
        total = 0;
        for(auto &qr:queries){
            total += sp.query(qr.first, qr.second);
        }
        auto end3 = chrono::high_resolution_clock::now();
        cout << fixed << setprecision(6);
        cout<<"Sparse Table Time: "<<chrono::duration<double>(end3-start3).count()<<" seconds\n"<<endl;
    }
}   