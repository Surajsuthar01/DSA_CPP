#include<iostream>
using namespace std;
int poweroftwo(int n){
    if(n==0){
        return 1;
    }
    if(n==1){
        return 2;
    }

    int result=2*poweroftwo(n-1);
    return result;

}
int main(){
    int n;
    cout<<"Enter the value of N "<<endl;
    cin>>n;
    cout<<"Power of the two is "<<poweroftwo(n)<<endl;

}