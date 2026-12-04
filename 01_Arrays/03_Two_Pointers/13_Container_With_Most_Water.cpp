#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int TrappingOfRainWater(vector<int>&nums){
    int n=nums.size();
    int left=0;
    int right=n-1;
    int Maxwater=0;
    while(left<right){
        int width=(right-left);
        int height=min(nums[left],nums[right]);
        int area=width*height;
        Maxwater=max(area,Maxwater);
        nums[left]<nums[right]? left++ : right --;
    }
    return Maxwater;
}
int main(){
    vector<int>nums={1,8,6,2,5,4,8,3,7};
    cout<<TrappingOfRainWater(nums);
    return 0;
}