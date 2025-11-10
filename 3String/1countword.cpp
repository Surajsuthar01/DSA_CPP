#include<iostream>
#include<sstream>
using namespace std;
int  countword(string sentence){
    stringstream ss(sentence);
    string word;
    int count=0;
    while(ss>>word){
        count++;
        cout<<word<<endl;
    }
    return count;
}

int main(){
    string sentence;
    cout<<"Enter the sentence "<<endl;
    getline(cin,sentence);
   
    cout<<"The word in sentence is "<<countword(sentence)<<endl;
    return 0;

}
