#include<iostream>
using namespace std;
 
int saydigit(string arr[],int n){
    if(n==0){
        return n;
    }
    int digit=n%10;
    n=n/10;
    saydigit(arr,n);
    cout<<arr[digit]<<" ";


}

int main(){
     string arr[10]={"zero","one","two","three","four","five","six","seven",
    "eight","nine"};
    int n;
    cout<<"Enter the digit "<<endl;
    cin>>n;
    saydigit(arr,n);
    return 0;
    
}