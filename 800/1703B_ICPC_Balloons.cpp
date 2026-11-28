#include<iostream>
#include<string>
#include<vector>
using namespace std;

int solve(string s) {
    int balloons=0;
    vector<bool> seen(26,false);
    for(char ch:s) {
        if(seen[ch-'A']) balloons++;
        else {
            seen[ch-'A']=true;
            balloons+=2;
        }
    }
    return balloons;
}

int main() {
    int t;
    cin>>t;
    while(t--) {
        int size; cin>>size;
        string s;
        cout<<solve(s)<<'\n';
    }
    return 0;
}