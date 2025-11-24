#include<iostream>
#include<map>
using namespace std;
int main(){
    map<string,int> pro;
    pro["tv"]=100;
    pro["laptop"]=50;
    pro["headpones"]=50;
    pro["tablet"]=120;
    pro["watch"]=50;
    pro.count("tv");
    
    pro.insert({"camera",45});

    pro.erase("camera");
   
    for (auto p : pro){
        cout<<p.first<<" "<<p.second<<endl;

    }
     if(pro.find("camera") !=pro.end()){
        cout<<"found\n";
    }
    else{
        cout<<"not found \n";
    }
    return 0;
}