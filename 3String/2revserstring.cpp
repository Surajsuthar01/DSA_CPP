#include<string>
#include<iostream>
using namespace std;

string reversestring(string &name){
    int n=name.length();
    int s=0;
    int e=n-1;
    while(s<e){
        swap(name[s++],name[e--]);
    }
    return name;
}

int main(){
    string name;
    cout<<"Enter the string "<<endl;
    cin>>name;
    cout<<"Reverse the string :"<<reversestring(name)<<endl;
    return 0;
}