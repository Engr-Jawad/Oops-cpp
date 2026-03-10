#include<iostream>
using namespace std;
class complex{
    public:
       int real;
      int img;
    complex(int real,int img){
        this->real=real;
        this->img=img;
    }
    void setdata(int real,int img){
         this->real=real;
         this->img=img;
    }
    void showdata(){
         cout<<real<<"+"<<img<<"i"<<endl;
    }
    complex add(complex c){
        complex temp(0,0);
          temp.real=real+c.real;
          temp.img=img+c.img;
          return temp;
    }
    complex operator + (complex c){
          complex temp(0,0);
          temp.real=real-c.real;// dalta da - minus ba kar kee hu overload karay da ma addition operator
          temp.img=img-c.img;
          return temp;
          // da + operator ba da subtraction kar kee dalta 

    }
};
int main(){
    complex c1{5,5};

    complex c2{5,4};
    complex c3=c1+c2;
    c3.showdata();

    return 0;
}