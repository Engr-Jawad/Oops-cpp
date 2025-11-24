#include<iostream>
#include<deque>
using namespace std;
int main(){
    deque<int> d;
    d.push_back(1);
    d.push_back(2);
    d.push_back(3);
    d.pop_front();
    d.insert(d.begin()+1,4);

    for(int i : d){
        cout<<i;

    }
    cout<<endl;
    

}