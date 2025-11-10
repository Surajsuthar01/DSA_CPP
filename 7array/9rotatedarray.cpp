#include<iostream>
#include<vector>
using namespace std;

void roatedarray90(vector<vector<int>>matrix){
    int rows=matrix.size();
    int cols=matrix[0].size();
    int startrows=0;
    int startcols=0;
    int endingrows=rows-1;
    int endingcols=cols-1;
    for(int i=startcols;i<=endingcols;i++){
        for(int j=endingrows;j>=startrows;j--){
            cout<<matrix[j][i]<<" ";
        }
        cout<<endl;
    }
}


int main(){
    int rows,cols;
    cout<<"Enter the rows & cols "<<endl;
    cin>>rows>>cols;
    vector<vector<int>> matrix(rows ,vector<int>(cols));
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            cin>>matrix[i][j];
        }
    }
    roatedarray90(matrix);
}
