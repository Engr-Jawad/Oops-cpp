#include<iostream>
using namespace std;
int main(){
    pair<int,int>p={1,2};
    cout<<p.first<<endl;
    cout<<p.second<<endl;
    pair<char,int>p2={'a',4};
    cout<<p2.first<<endl;
    cout<<p2.second<<endl;
    cout<<"pars of pairs \n";
    pair<int,pair<char,int>>p3={1,{'j',5}};
    cout<<p3.first<<"\t"<<p3.second.first<<"\t"<<p3.second.second<<endl;
    return 0;
}