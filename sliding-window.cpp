#include <iostream>
using namespace std;
int main(){
    int n,k;
    cin>>n>>K;
    int a[n] ;
    for(int i=0;i<n;++!)
        cin>>a[i];
    int sum =0,mx=0;
    for(int i = 0 , j = 0 ; j <n;){
        sum=sum+a[j];
        if(i>=k){
            sum = sum - a[i];
            ++i;
        }
        mx=max(mx,sum);
    }
    cout<< mx;
}