#include<iostream>
#include<vector>
#include<list>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    vector<int> num={1,2,3,4,5,6};
    reverse(num.begin()+2,num.begin()+4);

    for(int val:num){
        cout<<val<<"";
    }
    cout<<endl;

    cout<<"next permutation algoraithms\n";
    string s ="abc";
    next_permutation(s.begin(),s.end());
    cout<<s<<endl;
    cout<<"pervious permutation algoraithms\n";
    prev_permutation(s.begin(),s.end());
    cout<<"previous permutation = "<<s<<endl;
    return 0;


}