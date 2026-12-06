#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int TrappingRainWater(vector<int>&nums){
    int left=0;
    int right=nums.size()-1;
    int leftmax=0;
    int rightmax=0;
    int totalwater=0;
    while(left<=right){
        if(nums[left]<=nums[right]){
            if(nums[left]>=leftmax){
                leftmax=nums[left];
            }else{
                totalwater+=leftmax-nums[left];
                
            }
            left++;
        }else{
                if(nums[right]>=rightmax){
                    rightmax=nums[right];
                }else{
                    totalwater+=rightmax-nums[right];
                }
                right--;
            }
        }
    
    return totalwater;
}
int main(){
    vector<int>nums={3,0,2,0,4};
    cout<<TrappingRainWater(nums);
    return 0;
}