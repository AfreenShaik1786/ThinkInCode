#include<iostream>
#include<vector>
using namespace std;
void reverseeachcolumn(vector<vector<int>>&mat){
    for(int i=0;i<mat[0].size();i++){
        int top=0;
        int bottom=mat.size()-1;
        while(top<bottom){
            swap(mat[top][i],mat[bottom][i]);
            top++;
            bottom--;
        }
    }
    return;
}
int main(){
    vector<vector<int>>mat={
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };
    reverseeachcolumn(mat);
    for(int i=0;i<mat.size();i++){
        for(int j=0;j<mat[i].size();j++){
            cout<<mat[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}