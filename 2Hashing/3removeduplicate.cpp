#include<iostream>
#include<unordered_set>
#include<string>
using namespace std;
//here const string means you can't modify the input string inside the function
string removeduplicate(const string &name){
    unordered_set<char>seen;
    string result="";
    for(auto c:name){
        if(seen.find(c)==seen.end()){
            result.push_back(c);
            seen.insert(c);
        }
    } return result;
}
int main(){
    string name;
    cout<<"Enter the string : "<<endl;
    cin>>name;
    cout<<"Remove duplicate "<<removeduplicate(name)<<endl;
    return 0;

}


