#include "bits/stdc++.h"
using namespace std;

int main(){
    int a[] = {2,3,1,4,7,3,1};
    int k = 3;
    priority_queue<int>maxHeap;
    for(int i = 0;i<7;++i){
        maxHeap.push(a[i]);
        if(maxHeap.size()>k){
            maxHeap.pop();
        }
    }
    cout<<maxHeap.top();
    return 0;
}