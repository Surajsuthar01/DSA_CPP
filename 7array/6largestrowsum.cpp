#include<iostream>
#include<vector>
using namespace std;
//find the maximum sum from the all rows

int maximumsumofrows(vector<vector<int>>matrix,int rows,int cols){
    int max=0;
    for(int i=0;i<rows;i++){
        int sum=0;
        for(int j=0;j<cols;j++){
            sum+=matrix[i][j];
        }
        cout<<"sum of the array "<<i+1<<" -> "<<sum<<endl;
         if(sum>max){
            max=sum;
        }
    }
    return max;
}


int main(){
    int rows,cols;
    cout<<"Enter the rows,cols values "<<endl;
    cin>>rows>>cols;
    vector<vector<int>> matrix(rows,vector<int>(cols));
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            cin>>matrix[i][j];
        }
    }
    
    cout<<"maximum sum of the array -> "<<maximumsumofrows(matrix,rows,cols)<<endl;
    return 0;
}

// Enter the rows,cols values 
// 2 2
// 2 3 4 5
// sum of the array 1 -> 5
// sum of the array 2 -> 9
// maximum sum of the array -> 9
