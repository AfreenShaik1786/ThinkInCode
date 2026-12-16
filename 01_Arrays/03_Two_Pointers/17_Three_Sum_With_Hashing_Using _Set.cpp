#include<iostream>
#include<vector>
#include<set>
#include<algorithm>
using namespace std;
vector<vector<int>>threesum(vector<int>&nums){
    int n=nums.size();
    set<vector<int>>uniqueTriplets;
   set<vector<int>>s;
    for(int i=0;i<n;i++){
        int target=-nums[i];
        set<int>s;
        for(int j=i+1;j<n;j++){
          int required=target-nums[j];
          if(s.find(required)!=s.end()){
            vector<int>trip={nums[i],nums[j],required};
            sort(trip.begin(),trip.end());
             uniqueTriplets.insert(trip);
          }
          s.insert(nums[j]);
        }
    }
    vector<vector<int>>ans(uniqueTriplets.begin(),uniqueTriplets.end());
    return ans;
}
int main(){
    vector<int>nums={-1,0,1,2,-1,-4};
    vector<vector<int>>ans=threesum(nums);
    for(int i=0;i<ans.size();i++){
      for(int j=0;j<ans[i].size();j++){
        cout<<ans[i][j]<<" ";
      }
      cout<<endl;
    }
    return 0;
}