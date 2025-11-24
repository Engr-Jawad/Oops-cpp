#include<iostream>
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
    void setdat(int real,int img){
        this->real=real;
        this->img=img;
    }
    void showdata(){
        cout<<"result is = "<<real<<"+"<<img<<"i"<<endl;
    }
    complex add(complex c){// dalta dy c ta ba c2 cobject value rashee
        complex temp(0,0);
        temp.real=real+c.real;// real ta rumbeee object real aww dy c.real ta da rustay object real rashee .
        //aww temp.real kay ba store shee


        temp.img=img+c.img;// aww dalta ba da rumbee object imgnary number rashee aww c.img ta ba da 2nd imgnary rashee.
        // aww pa temp.img kay ba store shee okay
        return temp;


    }

};
int main(){
    complex c1{4,5};
    complex c2{5,4};
    complex  c3=c1.add(c2);
    c3.showdata();

    return 0;
}