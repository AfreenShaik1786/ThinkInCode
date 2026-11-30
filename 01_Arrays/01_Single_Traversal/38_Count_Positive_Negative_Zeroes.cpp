#include<iostream>
#include<vector>
#include<tuple>
using namespace std;
tuple<int,int,int>countelements(vector<int>&nums){
int positive=0;
int negative=0;
int zeroes=0;
for(int i=0;i<nums.size();i++){
    if(nums[i]==0){
        zeroes++;
    }else if(nums[i]>0){
        positive++;
    }else{
        negative++;
    }
}
return{positive,negative,zeroes};
}
int main(){
    vector<int>nums={-1,-2,0,1,2,3,0,0,-3};
    tuple<int,int,int> ans = countelements(nums);
    int p = get<0>(ans);
   int n = get<1>(ans);
   int z = get<2>(ans);
   cout<<"positive:"<<p<<endl;
   cout<<"negative:"<<n<<endl;
   cout<<"zeroes:"<<z<<endl;
 return 0;
}