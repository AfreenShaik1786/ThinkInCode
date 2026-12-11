#include<iostream>
#include<vector>
using namespace std;
vector<vector<int>>transposeofmatrix(const vector<vector<int>>&a){
   vector<vector<int>>result(a[0].size(),vector<int>(a.size()));
   for(int i=0;i<a.size();i++){
    for(int j=0;j<a[i].size();j++){
        result[j][i]=a[i][j];
    }
   }
   return result;
}
int main(){
    vector<vector<int>>a={
        {1,2,3},
        {4,5,6}
    };
 vector<vector<int>>result=transposeofmatrix(a);
 for(int i=0;i<result.size();i++){
    for(int j=0;j<result[i].size();j++){
        cout<<result[i][j]<<" ";
    }
    cout<<endl;
 }
    return 0;
}