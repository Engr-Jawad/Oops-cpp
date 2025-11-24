#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>vec={1,2,3,4,5,6,7};
   
    
   
 
    // 5 element will be deleted from the vector 
    vec.erase(vec.begin()+4);
    cout<<"dalta ba '5' na show kee gee pa screen banday da erase function da wajay"<<endl;
    for (int i :vec){
        // 1 ba na show kee gee pa screen banday
    cout<<"\t"<<i;
    }
    cout<<endl;
}