#include<iostream>
#include<set>
using namespace std;
int main(){
    // pa multi set kay ba duplicate value save kee gee aww pa screeen ba show kee gee okay
    multiset<int>ms;
    ms.insert(1);
    ms.insert(2);
    ms.insert(4);
    ms.insert(3);
    ms.insert(3);
    ms.insert(1);
    ms.insert(4);
    //aww da ba yew has order kkay yee ookay
    for(int val:ms){
        cout<<val<<" ";
    }
    cout<<endl;
    
}