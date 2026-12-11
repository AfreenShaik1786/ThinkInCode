#include<iostream>
#include<vector>
using namespace std;
void reverseeachrow(vector<vector<int>>&mat){
   for(int i=0;i<mat.size();i++){
    int left=0;
    int right=mat[i].size()-1;
   while(left<right){
    swap(mat[i][left],mat[i][right]);
    left++;
    right--;
   }
}
}
int main() {
    vector<vector<int>> mat = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    reverseeachrow(mat);

    for (int i = 0; i < mat.size(); i++) {
        for (int j = 0; j < mat[i].size(); j++) {
            cout << mat[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}