#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>num={1,2,3,4,5,6,8};
    //forwad loop
    vector<int>::iterator it;
    for(it=num.begin()+2;it!=num.end();it++){
        cout<<*(it)<<endl;
    }
    return 0;
}