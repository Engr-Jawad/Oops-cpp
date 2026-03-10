#include<iostream>
#include<list>
using namespace std;
int main(){
    list<int>lis;
    lis.push_back(1);
    lis.push_back(2);
    lis.push_back(3);
    lis.push_back(4);
    lis.push_front(55);
    for(int i:lis){
        cout<< i ;
    }
    cout<<endl;
}