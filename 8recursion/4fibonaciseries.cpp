#include<iostream>
using namespace std;
int fibonacciseries(int n){
    if(n==0){
        return 0;
    }
    if(n==1){
        return 1;
    }
    int fn=fibonacciseries(n-1)+fibonacciseries(n-2);
    return fn;
}


int main(){
    int n;
    cout<<"Enter the value of n"<<endl;
    cin>>n;
    cout<<"The fibanacci series "<<fibonacciseries(n)<<endl;
}



// void printfinbonacci(int a,int b,int n){
//     if(n==0){
//         return;
//     }
//     cout<<a<<" ";
//     printfinbonacci(b,a+b,n-1);
// }

// int main(){
//     int n;
//     cout<<"Enter the value of n"<<endl;
//     cin>>n;
//     printfinbonacci(0,1,n);
// }