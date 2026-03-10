#include<iostream>
using namespace std;
class sum{
    public:
    int num1,num2,num3;// da attribute dee
    // function overloading
// da function da 2 parameter
int  add(int num1,int num2){
    cout<<"hi i am 2 parameterized function\n";
    int result= num1+num2;
    cout<<"result = ";
    return result;
    
}

// da function three parameter 
int  add(int num1,int num2,int num3){
    cout<<endl;
    cout<<"hi i am three parametarized function\n";
   int result= num1+num2+num3;
  cout<<"result = ";
  return result;
   
}
};
int main(){
    sum add1;
   cout<< add1.add(10,20); // dalta ba 2 parameter wala function call kee gee 
   cout<<add1.add(20,30,40);// dalta ba 3 parameter wala function call kee gee
    
    return 0;
}