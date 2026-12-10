#include<iostream>
#include<vector>
using namespace std;
vector<int>spiralmatrix(vector<vector<int>>&matrix){
    if(matrix.empty() || matrix[0].empty())
{ 
  return {};
}    int top=0;
    int bottom=matrix.size()-1;
    int left=0;
    int right=matrix[0].size()-1;
    vector<int>ans;
    while(left<=right && top<=bottom){
        for(int i=left;i<=right;i++){
             ans.push_back(matrix[top][i]);
        }
        top++;
        for(int j=top;j<=bottom;j++){
            ans.push_back(matrix[j][right]);
        }
        right--;
        if(top<=bottom){
        for(int k=right;k>=left;k--){
            ans.push_back(matrix[bottom][k]);
        }
         bottom--;
    }
       
        if(left<=right){
        for(int p=bottom;p>=top;p--){
            ans.push_back(matrix[p][left]);
        }
         left++;
    }
       
    }
    return ans;
}
int main(){
    vector<vector<int>>matrix={
     {1,2,3,4},
     {5,6,7,8},
     {9,10,11,14}
      

       };
    
    vector<int>ans=spiralmatrix(matrix);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}