#include "bits/stdc++.h"
using namespace std;

int main(){
    map<int,int> mp;
    cout << mp[3] <<' ';
    mp[3] = 5;
    mp[4] = 1;
    mp[1] = 6;
    mp[5] = 9;

    for(auto i: mp) {
        cout<<i.first<<' '<<i.second<<'\n';

    }
    return 0;
}