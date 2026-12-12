#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int SecondLargest(vector<int>&nums){
    if(nums.size()<2){
        return -1;
    }
    bool found=false;
    int n=nums.size();
    int largest=nums[0];
    int slargest=INT_MIN;
    for(int i=1;i<n;i++){
        if(nums[i]>largest){
            slargest=largest;
            largest=nums[i];
            found=true;
        }else if(nums[i]<largest && (!found || nums[i]>slargest)){
            slargest=nums[i];
            found=true;
        }
    }
    if(!found){
        return -1;
    }
    return slargest;
}
int main(){
    vector<int>nums={};
    cout<<SecondLargest(nums);
    return 0;
}