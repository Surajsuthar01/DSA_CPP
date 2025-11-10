#include <iostream>
#include <vector>
using namespace std;
void printRowSum(const vector<vector<int>>&matrix,int rows,int cols){
    for(int i=0;i<rows;i++){
        int sum=0;
        for(int j=0;j<cols;j++){
            sum+=matrix[i][j];
        }
        cout<<"Sum of the matrix "<<i+1<<" -> "<<sum<<endl;
    }

}
int main(){
    int rows,cols;
    cout<<"Enter number of rows and columns: ";
    cin>>rows>>cols;
    vector<vector<int>> matrix(rows,vector<int>(cols));
    cout<<"Enter matrix values:";
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            cin>>matrix[i][j];
        }
    }
    printRowSum(matrix,rows,cols);
    return 0;
}