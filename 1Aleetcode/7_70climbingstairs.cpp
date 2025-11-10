#include<iostream>
using namespace std;
// You are climbing a staircase. It takes n steps to reach the top.

// Each time you can either climb 1 or 2 steps. In how many distinct ways can you climb to the top?

// Example 1:
// Input: n = 2
// Output: 2
// Explanation: There are two ways to climb to the top.
// 1. 1 step + 1 step
// 2. 2 steps
int countwaystoreach(int n){
    if(n==0|| n==1){
        return 1;
    }
    int prev1=1;
    int prev2=1;
    int curr;
    for(int i=2;i<=n;i++){
        curr=prev1+prev2;
        prev1=prev2;
        prev2=curr;
    }
    return curr;
}

int main(){
    int n;
    cout<<"Enter the values of the staris "<<endl;
    cin>>n;
    cout<<"Total ways to rech nth staris is "<<countwaystoreach(n)<<endl;
}