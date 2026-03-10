#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<pair<int,int>> vec={{1,2},{3,4},{4,5}};
    vec.push_back({6,7});//insert kee
    vec.emplace_back(9,8);//in place object create
    for(pair<int,int>p:vec){
        cout<<p.first<<" "<<p.second<<" "<<endl;
    }
    return 0;
}