#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){

    vector<int>num={1,2,3,4,5,6};
    cout<<"max_element =";
    cout<<*(max_element(num.begin(),num.end()));
    cout<<endl;
    // int a=10,b=5;
    // swap(a,b);
    // cout<< "a ="<<a<<endl<<"b ="<<b<<endl;
    cout<<"min_element = ";
    cout<<*(min_element(num.begin(),num.end()))<<endl;
    cout<<"binary_search algoraithm\n";
    cout<<binary_search(num.begin(),num.end(),5);//ko da 5 exist kee gee nu da ba 1 show kee aww ko na exisit kee gee nu da 0 shoe kee
    return 0;
}