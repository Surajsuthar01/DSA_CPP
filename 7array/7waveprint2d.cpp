#include<iostream>
#include<vector>
using namespace std;
//print the matrix wave

void waveprintmatrix(vector<vector<int>>matrix,int rows,int cols){
    for(int i=0;i<cols;i++){
        if(i%2==0){
            for(int j=0;j<rows;j++){
                cout<<matrix[j][i]<<" ";
            }
        }else{
            for(int j=rows-1;j>=0;j--){
                cout<<matrix[j][i]<<" ";
            }
        }
    
    }
}

int main(){
    int rows,cols;
    cout<<"Enter the values of the rows & cols "<<endl;
    cin>>rows>>cols;
    vector<vector<int>> matrix(rows,vector<int>(cols));
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            cin>>matrix[i][j];
        }
    }
    waveprintmatrix(matrix,rows,cols);
    return 0;
}

// Enter the values of the rows & cols 
// 3 3
// 1 2 3 4 5 6 7 8 9
// 1 2 3 
// 6 5 4
// 7 8 9