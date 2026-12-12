#include<iostream>
#include<vector>
using namespace std;
vector<int> wavetraversal(vector<vector<int>>& mat) {
    vector<int> ans;
    if(mat.empty()){
        return ans;
    }
    int top = 0;
    int bottom = mat.size() - 1;
    int left = 0;
    while (left < mat[0].size()) {
        if (left % 2 == 0) {
            for (int i = top; i <= bottom; i++) {
                ans.push_back(mat[i][left]);
            }
        }
        else {
            for (int j = bottom; j >= top; j--) {
                ans.push_back(mat[j][left]);
            }
        }
        left++;
    }
    return ans;
}
int main(){
    vector<vector<int>>mat={
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };
    vector<int>ans=wavetraversal(mat);
for(int i=0;i<ans.size();i++){
    cout<<ans[i]<<" ";
}
return 0;

}