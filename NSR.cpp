#include <bits/stdc++.h>
using namespace std;

int main(){
    int a[] = {2,3,1,4,7,3,1};
    int n = 7;
    stack<int> st2;
    vector<int> ngr;

    for(int i = n-1;i>=0;--i){
        while(!st2.empty() and a[i] <= st2.top()){
            st2.pop();
        }
        if(st2.empty()){
            ngr.push_back(-1);
            st2.push(a[i]);
        } else if(a[i] > st2.top()){
            ngr.push_back(st2.top());
            st2.push(a[i]);
        }
    }
    reverse(ngr.begin(),ngr.end());
    for(auto i: ngr) cout<<i<<' ';
    cout << endl;
}