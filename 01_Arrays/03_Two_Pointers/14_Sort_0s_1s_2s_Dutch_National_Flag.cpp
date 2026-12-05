#include<iostream>
#include<vector>
using namespace std;
void sort012(vector<int>&nums){
    int low=0;
    int mid=0;
    int high=nums.size()-1;
    while(mid<=high){
        if(nums[mid]==0){
           swap(nums[mid],nums[low]);
           low++;
           mid++;
        }else if(nums[mid]==2){
             swap(nums[mid],nums[high]);
             high--;
        }else{
            mid++;
        }
    }
    for(int i=0;i<nums.size();i++){
        cout<<nums[i]<<" ";
    }
    return;
}
int main(){
    vector<int>nums={0,0,0,0};
    sort012(nums);
    return 0;
}