#include<iostream>
using namespace std;
template <typename t>
class calculator{
    public:
    t add(t a, t b){
        return a+b;
    }
    t sub(t a,t b){
        return a-b;
    }
    
    t mul(t a, t b){
        return a*b;
    }
    t div(t a, t b){
        return a/b;
    }
};

int main(){
   calculator<int>intcalculator;
   calculator<float>floatcalculator;
   cout<<"int addition "<<intcalculator.add(3,8)<<endl;
   cout<<"int sub "<<intcalculator.sub(5,9)<<endl;
   cout<<"int mul "<<intcalculator.mul(7,9)<<endl;
   cout<<"int div "<<intcalculator.div(8,2)<<endl;
   cout<<"float addition "<<floatcalculator.add(4.6,9.8)<<endl;
}
