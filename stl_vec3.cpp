#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>num={1,2,3,4,5,6,7,8};
    //da string pa screen banday na show kee gee okay 
    vector<string>s={"jawad ali from kalpani"};
    s.clear();
    for(string charr:s){
        cout<<charr;

    }
    
    cout<<"size of the vector before insertion = :"<<num.size()<<endl;
    //da "2 "pasay ba 99 insert shee
    num.insert(num.begin()+2,99);
    for (int i:num){
        cout<<i<<"\t";

    }
    cout<<endl;
    cout<<"size of the vector after the insertion = : "<<num.size()<<endl;
    cout<<endl;
    return 0;
}