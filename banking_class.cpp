#include<iostream>
#include<string>
using namespace std;


class BankAccount{
    private:
       string accnumber;
       string accholdernam;
       long long balance;



    public:

        BankAccount(string accnumber,string accholdernam,long long  balance){
        this->accnumber=accnumber;
        this->accholdernam=accholdernam;
        balance=0.0;

    }   



    void deposit_amount(double amount){
        if (amount>0){
            balance+=amount;
            cout<<"after deposit your new balance is  "<<balance<<endl;

        }
        else{
            cout<<"invalid deposit  balance\n";
        }

    }


    void withdraw_amount(double amount){
        if(amount > 0 && amount <=balance){
            balance-=amount;
            cout<<"your balance after the withdraw :"<<balance<<endl;
        }
        else{
            cout<<"insuffecent balance";
        }
    }


    double getbalance(){
        return balance;
    }


    void displayinfo(){
        cout<<"Account number is :"<<accnumber<<endl;
        cout<<"Account holder name is :"<<accholdernam<<endl;
        cout<<"your current balance is :"<<balance<<endl;

    }

};
int main(){

    BankAccount A1 {"12345","JAWAD ALI ",10000};
    int choice;
    double amount;

    cout<<"WELCOME TO THE NATIONAL BANK OF PAKISTAN\n";
    cout<<"1:Depost money "<<endl;
    cout<<"2:Withdraw amount "<<endl;
    cout<<"3: Check balance\n";
    cout<<"4:Account deatails\n";
    cout<<"5:Exit\n";
    cout<<"Eenter your choice\n";
    cin>>choice;


    switch(choice){
        case 1:
        cout<<"enter amount to deposit\n";
        cin>>amount;
        A1.deposit_amount(amount);
        break;

        case 2:
        cout<<"enter amount to withdraw \n";
        cin>>amount;
        A1.withdraw_amount(amount);
        break;

        case 3:
        cout<<"your balance is "<<A1.getbalance();
        break;

        case 4:
        cout<<"ACCOUNT DEATAILS \n";
        A1.displayinfo();
        break;

        case 5:
        cout<<"you exit the system ";
        break;

        default:
        cout<<"invalid choice\n";
        

    }while (choice!=5){
        return 0;
    }

   

    return 0;
}

// aganin this project for practce







// #include<iostream>
// #include<string>
// using namespace std;


// class BankAccount{
//     private:
//     string accnum;
//     string holdername;
//     double balance;


//     public:

//     BankAccount(string accnum,string holdername,double balance){
//         this->accnum=accnum;
//         this->holdername=holdername;
//         balance=0.0;
//     }


//     void deposit(double amount){
//         if (amount>0 ){
//             balance+=amount;
//             cout<<"after deposit "<<balance<<endl;


//         }
//         else{
//             cout<<"invaliid amount\n";
//         }
//     }


//     void withdraw(double amount){
//         if( amount >0 && amount<=balance){
//             balance-=amount;
//             cout<<"balane after with draw"<<balance<<endl;
//         } 
//         else{
//             cout<<"insuffecent balance\n";
//         }
//     }


//     double getbalance(){
//         return balance;
//     } 

//     void displayinfo(){
//         cout<<"your account id is "<<accnum<<endl;
//         cout<<"account holder name is :"<<holdername<<endl;
//         cout<<"your balance is :"<<balance<<endl;
//     }


// };

// int main(){
//     BankAccount a2{"1234","abbas ali",40000.00};
//     int choice;
//     double amount;


//     cout<<"WELCOME TO THE NATIONAL BANK OF PAKISTAN\n";
//     cout<<"1:Depost money "<<endl;
//     cout<<"2:Withdraw amount "<<endl;
//     cout<<"3: Check balance\n";
//     cout<<"4:Account deatails\n";
//     cout<<"5:Exit\n";
//     cout<<"Eenter your choice\n";
//     cin>>choice;


//     switch(choice){
//         case 1:
//         cout<<"enter amount to deposit";
//         cin>>amount;
//         a2.deposit(amount);
//         break;


//         case 2:
//         cout<<"enter amount to with draw";
//         cin>>amount;
//         a2.withdraw(amount);
//         break;


//         case 3:
//         cout<<"your currnet balncec is "<<a2.getbalance();
//         break;


//         case 4:
//         cout<<"account deatils ";
//         a2.displayinfo();
//         break;


//         case 5:
//         cout<<"exit";
//         break;

        
//         default:
//         cout<<"invalid choice";

//     }while (choice!=5){
//         return 0;
//     }

//     return 0;
// }