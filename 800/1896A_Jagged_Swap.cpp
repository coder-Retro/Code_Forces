#include<iostream>
#include<string>
#include<vector>
using namespace std;

bool isSorted(const vector<int>& nums) {
    for(int i=0;i<nums.size()-1;i++)
        if(nums[i]>nums[i+1]) return false;
    return true;
}

bool swapVals(vector<int>& nums) {
    for(int i=1;i<nums.size()-1;i++) {
        if(nums[i]>nums[i-1] && nums[i]>nums[i+1]) {
            int temp=nums[i];
            nums[i]=nums[i+1];
            nums[i+1]=temp;
            return true;
        }
    }
    return false;
}

string solve(vector<int>& nums) {
    while(!isSorted(nums)) 
        if(!swapVals(nums)) return "NO";
    return "YES";
}

int main() {
    int t; cin>>t;
    while(t--) {
        int size; cin>>size;
        vector<int> nums(size);
        for(int& num:nums) cin>>num;
        cout<<solve(nums)<<'\n';
    }
    return 0;
}