#include<iostream>
#include<vector>
using namespace std;

int main(){
   vector<string>vec;
   vec.push_back("ad");
   vec.push_back("ad");
   vec.push_back("ad");
   vec.push_back("ad");
   vec.push_back("ad");
   
   //for each loop 
   cout<<endl;
   cout<<"size of the vector : "<<vec.size()<<endl;
   cout<<"capcity of the vector is : "<<vec.capacity()<<endl;
   cout<<"ist element of the vector is :"<<vec.front()<<endl;
   cout<<"last element of the vector is : "<<vec.back()<<endl;
    return 0;
}