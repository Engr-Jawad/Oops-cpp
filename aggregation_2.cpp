#include<iostream>
#include<string>
using namespace std;
class  account{

    private:
      string accid;
      double balance;
    public:

    account(string accid, double balance){
        this->accid=accid;
        this->balance=balance;

    }

    string getaccid(){
        return accid;
    }

    double getbalance(){
        return balance;
    }

    void updatebalance(double amount){
        balance+=amount;
    }
    
    void showbalance(){
        cout<<"account id  : "<<accid<<endl;
        cout<<"account balance is :"<<balance<<endl;
    }
};

class fundtransfer{
    private:
      account *fromaccount;
      account *toaccount;
   
    public:
      fundtransfer(account *fromaccount,account  *toaccount){
        this->fromaccount=fromaccount;
        this->toaccount=toaccount;
        
}
      bool transfer(double amount){
    if(fromaccount->getbalance()>=amount){
        fromaccount->updatebalance(-amount);
        toaccount->updatebalance(amount);
        return true;
    }
    return false;
}



};

int main(){

    account jawad{"12345",400.0};
    account abbas{"543678",100.0};

    fundtransfer f(&jawad,&abbas);

    cout<<"jawad balance :"<<jawad.getbalance()<<endl;
   cout<<"abbas balance :"<<abbas.getbalance()<<endl;
 cout<<"after transfer accounts balance is :"<<endl;

   f. transfer(200.0) ;

   cout<<"jawad balance :"<<jawad.getbalance()<<endl;
   cout<<"abbas balance :"<<abbas.getbalance()<<endl;
  
   return 0;
  
}

// again this programa 
// below i write okay 
#include<iostream>
#include<string>
using namespace std;

class account {
    private:
      string accid;
      double balance;

    public:

    account(string accid,double balance){
        this->accid=accid;
        this->balance=balance;
    }

    string getaccid(){
        return accid;
    }

    double getbalance(){
        return balance;
    }

    void updatebalance(double amount){
        balance+=amount;
    }

    void getdata(){
        cout<<"account id :"<<accid<<endl;
        cout<<"account balance :"<<balance<<endl;
    }
};

class fundtransfer{

    private:
      account *fromaccount;
      account  *toaccount;

    public:

    fundtransfer(account *fromaccount,account *toaccount){
        this->fromaccount=fromaccount;
        this->toaccount=toaccount;
    }

     bool transfer(double amount){
        if(fromaccount->getbalance() >=amount){
            fromaccount->updatebalance(-amount);
            toaccount->updatebalance(amount);
          return true;

        }
        return false;
     }
};

int main(){

    account jawad{"4567",1000.0};
    account waqas{"896543",200.0};

    cout<<"account current balance :"<<jawad.getbalance()<<endl;
    cout<<"account current balance : "<<waqas.getbalance()<<endl;

    fundtransfer fund(&jawad,&waqas);
    fund.transfer(500.0);

    cout<<"after trasnsfer account balance is :"<<endl;
     cout<<"account current balance :"<<jawad.getbalance()<<endl;
    cout<<"account current balance : "<<waqas.getbalance()<<endl;

    return 0;



}