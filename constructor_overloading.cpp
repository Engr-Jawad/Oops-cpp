#include<iostream>
#include<math.h>
using namespace std;
class item{
    public:
    int id;
    string name;
    float price;
    item(){
        cout<<"non parametarized constructor is called\n";
        id=000000;
    name="---------";
    price=0.00;

    }
    item(int id,string name){
        cout<<"two parametarized constructor is called\n";
        this->id=id;
        this->name=name;
    }
    item(int id,string name,float price){
        cout<<"three parameatrized constructor is called\n";
        this->id=id;
        this->name=name;
        this->price=price;
    }
   
};
int main(){
    item i1;
    item i{123,"item",890};// non parametarized constructor
   cout<<i.id<<endl;
   cout<<i.name<<endl;
   cout<<i.price<<endl;
   cout<<"*********************************\n";
   item i2{2345686,"item2"};
   cout<<i2.id<<endl;
   cout<<i2.name<<endl;
   
    
    

    return 0;
}