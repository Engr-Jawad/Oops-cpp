#include<iostream>
#include<math.h>
using namespace std;


class complex{
    private:
    int real;
    int img;
    public:
    complex(int real,int img){
        this->real=real;
        this->img=img;

    }
    void show(){
        cout<<real<<"+"<<img<<"i"<<endl;
    }
};
int main(){
    complex c1(20,30);
    complex c2(30,40);
    
    c1.show();
    c2.show();
    

    return 0;
}