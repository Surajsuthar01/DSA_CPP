#include<iostream>
#include<vector>
using namespace std;

//spiral print of the array

vector<int> SpiralPrintArray(vector<vector<int>>matrix){
    int rows=matrix.size();
    int cols=matrix[0].size();
    vector<int>result;
    int startrows=0;
    int startcols=0;
    int endingrows=rows-1;
    int endingcols=cols-1;
    int count=0;
    int total =rows*cols;
    while(count<total){
        for(int i=startcols;i<=endingcols&&count<total;i++){
           result.push_back(matrix[startrows][i]);
           count++;

        }
        startrows++;
        for(int i=startrows;i<=endingrows&& count<total;i++){
            result.push_back(matrix[i][endingcols]);
            count++;
        }endingcols--;
        for(int i=endingcols;i>=startcols && count<total;i--){
            result.push_back(matrix[endingrows][i]);
            count++;
        }endingrows--;

        for(int i=endingrows;i>=startrows&& count<total;i--){
            result.push_back(matrix[i][startcols]);
            count++;
        }startcols++;
        
    }
      return result;
}

int main(){
    int rows,cols;
    cout<<"Enter the rows& cols"<<endl;
    cin>>rows>>cols;
    vector<vector<int>>matrix(rows,vector<int>(cols));
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            cin>>matrix[i][j];
        }
    }
    vector<int> ans=SpiralPrintArray(matrix);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }cout<<endl;

}

