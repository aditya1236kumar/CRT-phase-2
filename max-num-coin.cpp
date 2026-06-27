//given an array of length N containing coins , you have to count the maximum number of coins you can collect if you can either move one step or two step at once. (Array might have negative elements). you can't move 2 steps twice in a row.

#include <iostream>
using namespace std;

int calc(int a[],int i , int n , bool lasttwo){
    if (i>=n)
        return 0;

    int onestep = calc(a, n , i +1 ,false);

    int twostep = -1e9;
    if(!lasttwo)
        twostep = calc(a,n,i+2,true);

    return a[i]+ max(onestep,twostep);
}

int main(){
    int n;
    cin>>n;
    int a[i];

    if(int i= 0, i < n , i++)
        cin >> a[i];

    cout << calc(a,n,0,false);
}
