#include<iostream>
#include<string>
using namespace std;
void reverse(string& name){
    int start=0;
    int end=name.length()-1;
    while(start<end){
        swap(name[start++],name[end--]);
    }
}
int main(){
    cout<<"Enter the name "<<endl;
    string name;
    getline(cin,name);
    reverse(name);
    cout<<"name "<<name <<endl;
    return 0;

}