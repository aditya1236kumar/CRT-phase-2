#include <iostream>
#include <map>
using namespace std;

int main(){
    int n,x;
    cin>>n>>x;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    map<int,bool> mp;
    for(int i=0;i<n;i++){
        if(mp[a[i]]=true){
            cout << a[i] << ' ' << x-a[i];
            break;
        }
    }
}