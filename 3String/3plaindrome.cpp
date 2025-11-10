#include<iostream>
#include<string>
using namespace std;

bool plaindrome (string &name){
    int start=0;
    int end=name.size()-1;
    while(start<=end){
        if(name[start++]!=name[end--]){
            return false;
        }
    }
    return true;
}

int main(){
    string name;
    cout<<"Enter string "<<endl;
    getline(cin,name);
    cout<<"The string is plaindrome "<<plaindrome(name);
    return 0;

}