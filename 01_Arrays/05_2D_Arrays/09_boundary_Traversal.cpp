#include<iostream>
#include<vector>
using namespace std;
vector<int>boundarytraversal(vector<vector<int>>&mat){
    vector<int>ans;
        if(mat.empty() || mat[0].empty()) return ans;
    int left=0;
    int right=mat[0].size()-1;
    int top=0;
    int bottom=mat.size()-1;
    
        for(int i=left;i<=right;i++){
            ans.push_back(mat[top][i]);
        }
        for(int j=top+1;j<=bottom;j++){
            ans.push_back(mat[j][right]);
        }
        if(top<bottom){
        for(int k=right-1;k>=left;k--){
            ans.push_back(mat[bottom][k]);
        }
    }
    if(left<right){
        for(int p=bottom-1;p>top;p--){
            ans.push_back(mat[p][left]);
        }
    }
        return ans;
    }
    

int main(){
    vector<vector<int>>mat={
        {1,2,3,4},
        {5,6,7,8},
        {9,10,11,12}
    };
    vector<int>ans=boundarytraversal(mat);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}