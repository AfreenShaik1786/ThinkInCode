#include<iostream>
using namespace std;
int nCr(int row,int col){
    int res=1;
    int n=row-1;
    int r=col-1;
    for(int i=0;i<r;i++){
        res=res*(n-i);
        res=res/(i+1);
    }
    return res;
}
int main(){
    int row=5;
    int col=3;
    cout<<nCr(row,col);
    return 0;
}



#include<iostream>
using namespace std;
int nCr(int row,int col){
    int res=1;
    int n=row-1;
    int r=col-1;
    r=(min(col,row-col));//optimized
    for(int i=0;i<r;i++){
        res=res*(n-i);
        res=res/(i+1);
    }
    return res;
}
int main(){
    int row=5;
    int col=3;
    cout<<nCr(row,col);
    return 0;
}





