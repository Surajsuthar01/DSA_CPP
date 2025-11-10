#include<iostream>
#include<string>
using namespace std;
string reverse(string &name){
    int n=name.length();
    int s=0;
    int e=n-1;
    while(s<=e){
        swap(name[s++],name[e--]);
    }
    return name;
}
int main(){
    string name;
    cout<<"Enter the string :";
    getline(cin,name);
    reverse(name);
    cout<<"Reverse the string :"<<name<<endl;
    return 0;
}
