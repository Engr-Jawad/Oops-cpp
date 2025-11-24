#include<iostream>
using namespace std;
template<typename t>
t getmax(t a,t b){
    return (a > b) ? a: b;

}
template <typename t>
t sum(t a ,t b){
    t z= a + b ;
    return z;

}

int main(){
cout<<"its a generic progarm\n";
cout<<"max of the two number is : "<<getmax(4,9)<<endl;
cout<<"max of the two number is : "<<getmax(4.5,5.6)<<endl;
cout<<"max of the two charactere is  : "<<getmax('g','h')<<endl;
cout<<"_______________________________________________\n";
cout<<"the sum of two number is : "<<sum(5,7)<<endl;
cout<<"the sum of two decimal number is : "<<sum(5.8,7.9)<<endl;
cout<<"the sum of two strings is : "<<sum(string("jaw"),string ("ad"))<<endl;
    return 0;
}


