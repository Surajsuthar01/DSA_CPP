#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;

vector<int>SumOfTwoArray(vector<int>arr1,vector<int>arr2){
    int i=arr1.size()-1;
    int j=arr2.size()-1;
    vector<int>result;
    int carry=0;
    int sum;
    
    while(i>=0&&j>=0){
         int n=arr1[i];
         int m=arr2[i];
        sum=n+m+carry;
        carry=sum/10;
        sum=sum%10;
        result.push_back(sum);
        i--;
        j--;

    }
    while(i>=0){
        int n=arr1[i];
        int m=arr2[i];
        sum=n+carry;
        carry=sum/10;
        sum=sum%10;
        result.push_back(sum);
        i--;
    }
    while(j>=0){
        int n=arr1[i];
        int m=arr2[i];
        sum=m+carry;
        carry=sum/10;
        sum=sum%10;
        result.push_back(sum);
        j--;
    }
    while(carry!=0){
        int n=arr1[i];
    int m=arr2[i];
        carry=sum/10;
        sum=sum%10;
        result.push_back(sum);
    }
    reverse(result.begin(),result.end());
    return result;

}


int main(){
    vector<int>arr1={2,3,4};
    vector<int>arr2={3,2,8};
    vector<int> ans=SumOfTwoArray(arr1,arr2);
    for(auto i: ans){
        cout<<i<<" ";
    }
    cout<<endl;
    return 0;


}