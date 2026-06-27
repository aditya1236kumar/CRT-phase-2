#include "bits/stdc++.h"
using namespace std;

int main(){
    int a[] = {5,1,5,2,2,5,2,2};
    int n = 8;
    map<int,int> mp;
    for(int i=0;i<n;i++){
        mp[a[i]]++;
    }
    for(auto i: mp){
        cout<<i.first<<' '<<i.second<<'\n';
    }
    return 0;
}