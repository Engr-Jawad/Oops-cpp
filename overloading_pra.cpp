//  #include<iostream>
//  using namespace std;


//  class subtraction{
//    public:

//     int n1;
//     int n2;


//     subtraction(int n1,int n2){
//        this->n1=n1;
//          this->n2=n2;
//     }


//      void showdata(){
//         cout<<n1<<"+"<<n2<<endl;
//      }


//     subtraction sub (subtraction su){
//         subtraction s(0,0);
//        s.n1=n1-su.n1;
//          s.n2=n2-su.n2;
//          return s;
//      }


//      subtraction operator - (subtraction su){
//          subtraction s(0,0);
//         s.n1=n1*su.n1;
//          s.n2=n2*su.n2;
//          return s;    
//          }

//  };
// int main(){


//     subtraction s1{5,3};
//     subtraction s2{3,4};
//     subtraction s3=s1-s2;
//     s3.showdata();
//     return 0;
// }
// *****************************************************************
// dalta za - opertor overload koma hu da kar da multipliction kee okay
#include<iostream>
using namespace std;


class subtraction{
    private:
    int n1,n2;
public:

    subtraction(int n1,int n2){
        this->n1=n1;
        this->n2=n2;
    }
    void setdata(int n1,int n2){
         this->n1=n1;
        this->n2=n2;
    }


    void showdata(){
        cout<<"RESULT IS EQUALL TO ::";
        cout<<n1<<"-"<<n2<<endl;
    }


    subtraction sub(subtraction su){
        subtraction s(0,0);
        s.n1=n1-su.n1;
        s.n2=n2-su.n2;
        return s;
    }


    subtraction operator -(subtraction su){
        subtraction s(0,0);
        s.n1=n1*su.n1;
        s.n2=n2*su.n2;
        return s;
    }
};


int main(){


    int n1,n2,n3,n4;
    cout<<"enter ist number\n";
    cin>>n1;
    cout<<"enter 2nd number \n";
    cin>>n2;
    cout<<"enter ist  number for the second object\n";
    cin>>n3;
    cout<<"enter 2nd  number for the second object\n";
    cin>>n4;
    subtraction s1{n1,n2};
    subtraction s2{n3,n4};
    subtraction s3=s1-s2;
    s3.showdata();
    return 0;
}