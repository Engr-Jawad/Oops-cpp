#include<iostream>
using namespace std;
class multiplication{
    public:
    int num1,num2,num3;
int mul(int num1,int num2){
    // cout<<"2 parameter function\n";
    int result=num1*num2;
    cout<<"result = ";
    return result;
}
int mul(int num1,int num2, int num3){
    cout<<endl;
    // cout<<"three parameter function \n";
    cout<<"result = ";
    int result=num1*num2*num3;
    return result;
}
};
int main(){
    cout<<"WELCOME TO MULTIPLICTION PROGRAM\n";
    int n1;
    cout<<"enter ist number\n";
    cin>>n1;
    int n2;
    cout<<"enter 2nd number\n";
    cin>>n2;
    
    int n3=1;
    
    cout<<"enter 3rd numberr\n";
    cin>>n3;

    multiplication m1;
   cout<< m1.mul(n1,n2);
   cout<<m1.mul(n1,n2, n3);
    


    return 0;
}