#include<iostream>
#include<vector>
using namespace std;
vector<vector<int>>matrixaddition(vector<vector<int>>&a,vector<vector<int>>&b){
    vector<vector<int>>result(a.size(),vector<int>(a[0].size()));
    for(int i=0;i<a.size();i++){
        for(int j=0;j<a[i].size();j++){
              result[i][j]=a[i][j]+b[i][j];
        }
    }
    
    return result;
}
int main(){
    vector<vector<int>>a={
        {10 ,20 ,30},
        {40,50,60}
    };
    vector<vector<int>>b={
        {1,5,10},
        {10,20,30}
    };
    vector<vector<int>>result=(matrixaddition(a,b));
    for(int i=0;i<result.size();i++){
        for(int j=0;j<result[i].size();j++){
            cout<<result[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}