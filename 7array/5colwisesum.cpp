#include<iostream>
#include<vector>
using namespace std;
void printcolswisesum(const vector<vector<int>>&matrix,int rows,int cols){  
    for(int i=0;i<cols;i++){
        int sum=0;
        for(int j=0;j<rows;j++){
       sum+=matrix[j][i];
        }
        cout<<"sum of the matrix "<<i+1<<" -> "<<sum<<endl;
    }
}
int main(){
  int rows,cols;
  cout<<"Enter the number of rows,cols"; 
  cin>>rows>>cols;
  cout<<"Enter the element of the matrix "<<endl;
  vector<vector<int>> matrix(rows,vector<int>(cols));
  for(int i=0;i<rows;i++){
    for(int j=0;j<cols;j++){
        cin>>matrix[i][j];
    }
  }
  printcolswisesum(matrix,rows,cols);
}