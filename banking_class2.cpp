#include<iostream>
#include<string>
using namespace std;

class bankaccount{
    private:
    string accid;
    string holdername;
    double balance;

    
    public:
    bankaccount(string accid,string holdername,double balance){

        this->accid=accid;
        this->holdername=holdername;
        this->balance=balance;  
    }


    void setdata(string accid,string holdername,double balance){

          this->accid=accid;
          this->holdername=holdername;
          this->balance=balance;  
    }


    void deposit(double amount){

        if (amount>0){
            balance+=amount;
            cout<<"deposited amount is :"<<balance<<endl;
        }

        else{
            throw "Transaction unsussful";
        }
    }


    void withdraw(double amount){

        if (amount>0 && amount <=balance){
            balance-=amount;
            cout<<"withdraw amount "<<balance<<endl;
        }

        else {
            cout<<"insuffecint balance ";
        }
    }

    double getbalance(){
        return balance;
    }

    void getdata(){

        cout<<"Account id : "<<accid<<endl;
        cout<<"Account holdername :"<<holdername<<endl;
        cout<<"Account balance : "<<balance<<endl;
    }

};
int main(){

    bankaccount b1{"1234","jawada lai",5000.0};
    int choice;
    double amount;


    cout<<"WELCOME TO THE NATIONL BANK OF PAKISTAN\n";

    cout<<"1: Deposite money "<<endl;

    cout<<"2: With draw money "<<endl;

    cout<<"3: Check balance :"<<endl;

    cout<<"4: Show account deatils"<<endl;

    cout<<"5: EXIT "<<endl;

    cout<<"enter your choice from one to five "<<endl;

    cin>>choice;


    switch(choice){
        case 1:
           cout<<"enter money to deposit\n";
           cin>>amount;
           try
           {
            b1.deposit(amount);
           }
           catch(string s)
           {
             cout<<"error";
           }
           
           
           break;
        case 2:
            cout<<"enter money to withdraw \n";
            cin>>amount;
            b1.withdraw(amount);
            break;
        case 3:
        cout<<"you account balnce "<<b1.getbalance();
        break;

        case 4:
           cout<<"Accout deatils "<<endl;
           b1.getdata();
           break;

        case 5:
         cout<<"thank you"<<endl;
         break;

          default:
         cout<<"invalid choice please try again"<<endl;
    }

    return 0;
}
