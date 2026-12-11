#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void rotatematrixby90(vector<vector<int>>&mat){
    for(int i=0;i<mat.size();i++){
        for(int j=i+1;j<mat[i].size();j++){
            swap(mat[i][j],mat[j][i]);
        }
    }
    for(int i=0;i<mat.size();i++){
        reverse(mat[i].begin(),mat[i].end());
    }
     for(int i=0;i<mat.size();i++){
        for(int j=0;j<mat[i].size();j++){
            cout<<mat[i][j]<<" ";
        }
        cout<<endl;
    }
    return;
}
int main(){
    vector<vector<int>>mat={
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };
    rotatematrixby90(mat);
   
    return 0;
}