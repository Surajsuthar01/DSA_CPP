#include<iostream>
using namespace std;
 //my solution 
    bool isPowerOfThree(int n) {
        if(n<=1){
            return false;
        }
        int ans=3* isPowerOfThree(n-1);
        if(ans/n==n){
            return true;
        }
        return false;
        
    }

    int main(){
    int n;
    cout<<"Enter the value of N "<<endl;
    cin>>n;
    cout<<"Power of the two is "<<isPowerOfThree(n)<<endl;

}