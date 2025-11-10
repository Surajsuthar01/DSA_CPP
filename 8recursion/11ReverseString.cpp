#include<iostream>
#include<string>
using namespace std;

void Reverse(string &name,int start,int end){
    if(start>end){
        return;
    }
    swap(name[start++],name[end--]);
    return Reverse(name,start,end);
}
int main(){
    string name="suraj";
    int start=0;
    int end=name.size()-1;
    Reverse(name,start,end);
    cout<<"The reverse is "<<name<<endl;

}