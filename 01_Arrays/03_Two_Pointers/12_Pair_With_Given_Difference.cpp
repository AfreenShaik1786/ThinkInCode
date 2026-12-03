#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool PairWithGivenDifference(vector<int>&nums,int x){
    if(nums.size()<2||x<0){
        return false;
    }
    sort(nums.begin(),nums.end());
    int n=nums.size();
    int left=0;
    int right=1;
    int difference=0;
    while(left<n && right<n){
        difference=(nums[right]-nums[left]);
        if(left==right){
            right++;
            continue;
        }else if(difference==x){
            return true;
        }else if(difference<x){
            right++;
        }else{
            left++;
        }
    }
    return false;
}
int main(){
    vector<int>nums={5,20,3,2,50,80};
    int x=78;
   cout<<boolalpha<<PairWithGivenDifference(nums,x);
   return 0;

}