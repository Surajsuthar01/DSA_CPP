#include<iostream>
#include<vector>
using namespace std;

bool binarysearch2d(vector<vector<int>>matrix,int target){
    int rows=matrix.size();
    int cols=matrix[0].size();
    int start=0;
    int total=rows*cols;
    int end=total-1;
    int mid =start+(end-start)/2;
    while(start<end){
        int element=matrix[mid/cols][mid%cols];
        if(target==element){
            return true;
        }
        if(target<element){
            end=mid-1;
        }else{
            start=mid+1;
        }
        mid=start+(end-start)/2;
    }
    return false;
}

int main(){
    int rows,cols;
    cout<<"Enter the rows & cols "<<endl;
    cin>>rows>>cols;
    vector<vector<int>>matrix(rows,vector<int>(cols));
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            cin>>matrix[i][j];
        }cout<<endl;
    }
    cout<<"Element is present in matrix -> "<<binarysearch2d(matrix,0);
    return 0;
}