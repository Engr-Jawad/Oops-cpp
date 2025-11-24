#include<iostream>
using namespace std;
class item{
     private:
    int itemid;
    string name;
    double price;
      public:// non parametarized constructor
         item(){  
         cout<<"hi iam constructoe \n";
        itemid=00000000;
         name="------";
         price=300.0;
    }
    //parametarized constructor
    item(int id,string nam,double pr){
        itemid=id;
        name=nam;
        price=pr;
    }
    //setter function
    void setdata(int i,string nam,double p){
        itemid=i;
        name=nam;
        price=p;
    }
    // getter function
    void getinfo(){
        cout<<"item id = "<<itemid<<endl;
        cout<<"name = "<<name<<endl;
        cout<<"price ="<<price<<endl;
    }

  

};
int main(){
    item ite(12345,"soup",500.067);
    ite.getinfo();
    item i;
    i.getinfo();




    return 0;
   
}