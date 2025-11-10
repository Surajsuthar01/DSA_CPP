#include<iostream>
using namespace std;

int  addint(int a,int b){
    return a+b;
}

float addfloat(float a, float b){
    return a+b;
}
template <typename t>
t add(t a, t b){
    return a+b;
}

int main(){
    cout<<"Add int "<<addint(4,5)<<endl;
    cout<<"Add float "<<addfloat(4.8,9.3)<<endl;
    cout<<"Add any number "<<add(59,9)<<endl;
    cout<<"Add any number "<<add(8.9,9.9)<<endl;
}
