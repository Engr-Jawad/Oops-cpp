#include<iostream>
#include<set>
#include<unordered_set>
using namespace std;
int main(){
    // pa unorderd set kay ba duplicate value save kee gee aww pa screeen ba show kee gee okay
    unordered_set<int>ms;
    ms.insert(1);
    ms.insert(2);
    ms.insert(4);
    ms.insert(3);
    ms.insert(3);
    ms.insert(1);
    ms.insert(4);
    //aww da ba yew has order kkay na  yee ookay
    for(int val:ms){
        cout<<val<<" ";
    }
    cout<<endl;
    
}