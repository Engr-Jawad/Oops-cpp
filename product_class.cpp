#include<iostream>
using namespace std;

class product{
    private:
    string pname;
    int pid;
    float price;
    public:
    // product(){
    //     cout<<"parent class destructor called ---\n";
    // }
    product(string pname,int pid){
        this->pname=pname;
        this->pid=pid;

    }
    product(string pname,int pid,float price){
         this->pname=pname;
        this->pid=pid;
        this->price=price;

    }
    void setdata(string pname,int pid,float price){
         this->pname=pname;
        this->pid=pid;
        this->price=price;
    }
    void getdata(){
        cout<<"product name :"<<pname<<endl;
        cout<<"product id :"<<pid<<endl;
        cout<<"price ="<<price<<endl;
    }

};
int main(){
    product p1("bat",123,340);
    p1.getdata();
   
    return 0;
}