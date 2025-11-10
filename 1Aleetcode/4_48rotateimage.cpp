#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

// 48. Rotate Image
// Input: matrix = [[1,2,3],[4,5,6],[7,8,9]]
// Output: [[7,4,1],[8,5,2],[9,6,3]]

void rotatedmatrix90(vector<vector<int>>& matrix){
    int n= matrix.size();
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            int temp =matrix[i][j];
            matrix[i][j]=matrix[j][i];
            matrix[j][i]=temp;
        }
    }
    for(int i=0;i<n;i++){
        reverse(matrix[i].begin(),matrix[i].end());
    }
}

int main(){
    int rows,cols;
    cout<<"Enter the rows & cols "<<endl;
    cin>>rows>>cols;
    vector<vector<int>> matrix(rows,vector<int>(cols));
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            cin>>matrix[i][j];
        }
    }
    int n=matrix.size();
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<"After perfom the 90 degree rotation "<<endl;
    rotatedmatrix90(matrix);
     for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }

}
