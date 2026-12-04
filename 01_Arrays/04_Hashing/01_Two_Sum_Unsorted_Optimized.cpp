#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;
bool TwoSum(vector<int>&nums,int target){
    unordered_set<int>seen;
    int n=nums.size();
    for(int i=0;i<n;i++){
        int complement=target-nums[i];
        if(seen.find(complement) !=seen.end()){
            return true;
        }
        seen.insert(nums[i]);
    }
    return false;
}
int main(){
    vector<int>nums={2,5,6,9};
    int target=11;
    cout<<(TwoSum(nums,target) ? "true" : "false");
    return 0;
}