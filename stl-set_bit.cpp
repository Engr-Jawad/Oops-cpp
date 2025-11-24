#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n=15;
    long int s=20;
    //da count ke 1 sumra danumber binary kee mujud dee 
    //int mena 4 bytes = 32 bits 
    // pa dy ka ba 28 bits che dee da ba zero yee aww da nur bits che dee ba 1 ]
    // 1 ba kay four yee 
    cout<<__builtin_popcount(n)<<endl;
    // aww dy output ba hum 4 yeee okay 
    //zaka che da 15 binary che dy agha 1111 dy okay
     cout<<__builtin_popcountl(s)<<endl;
     long long int j=456787968595;
     cout<<__builtin_popcountll(j);

    return 0;
}