#include<iostream>
using namespace std;


template<typename t1,typename t2>
class pair{
    private:
       t1 first;
       t2 second;
    public:
        pair(t1,first,t2 second){
          this->first=first;
          this->second=second;

    }
   
        void setfirst(){
          this->first=first;
    }
        void setsecond(){
         this->second=second;
    } 
        t1 getfirst(){
           return frist;
    }
        t2 getsecond(){
          return second;
    }
};

int main(){
    pair<t1,t2>pai(10,20);

    
    return 0;
}