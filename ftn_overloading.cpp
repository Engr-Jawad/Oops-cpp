#include<iostream>
using namespace std;


class calculation{
    public:
    int n1,n2,n3;
int addition(int n1,int n2){
    int add= n1+n2;
    return add;

}
int addition(int n1,int n2,int n3){
    int add=n1+n2+n3;
    return add;
}

};
int main(){
    calculation c1;
    cout<<"ist function of two parameter is called = "<<c1.addition(20,30);
cout<<endl;
    calculation c2;
   cout<< "three parameter function is called = "<<c2.addition(10,20,30);
     return 0;
}