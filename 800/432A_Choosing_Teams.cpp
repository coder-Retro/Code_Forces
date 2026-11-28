#include<iostream>
#include<vector>
using namespace std;

int solve(int n,int k,const vector<int>& members) {
    int ans=0;
    for(int member:members) if(member+k<=5) ans++;
    return ans/3;
}

int main() {
    int n,k;
    cin>>n>>k;
    vector<int> members(n);
    for(int& member:members) cin>>member;
    cout<<solve(n,k,members);
    return 0;
}