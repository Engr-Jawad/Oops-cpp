#include<iostream>
#include<set>
using namespace std;
int main(){
    set<int>s={1,2,3,4,6,6,6,6,6,6};
    s.insert(5);
    s.emplace(9);
    //da lower bound matlab da dy che ko da value majud yee nu da ba show kee gee aww ko na yee mujad na bye da dy na che kama 
    //value ghta yee agha ba show kee gee

    cout<<"loweer_bound function "<<*(s.lower_bound(5))<<endl;
    //da upper bound matlab da dy che kama value ma pass karay da dy na ghta value show ka pa screen banday okay na ba wara value 
    //show kee aww na da barabar okay
    cout<<"upper_bound function "<<*(s.upper_bound(8))<<endl;
    
    for(int val:s){
        cout<<val<<" ";
    }
    cout<<endl;



    return 0;
}