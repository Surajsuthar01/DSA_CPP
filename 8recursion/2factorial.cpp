#include<iostream>
using namespace std;
int factorialnum(int n){
    if(n==0 || n==1){
        cout<<"Factorial of "<<n<<" -> 1"<<endl;
        return 1;
    }
    int result=n*factorialnum(n-1);
    cout<<"Factorial of "<<n<<" -> "<<result<<endl;
    return result;
}
int main(){
    int n;
    cout<<"Enter the value of N "<<endl;
    cin>>n;
    factorialnum(n);
}