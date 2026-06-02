#include <iostream>
using namespace std;

double balance = 45000;

void deposit(){
    double amount;

    cout<<"Enter the deposit amount:\n";
    cin>>amount;

    balance = balance + amount;
    cout<<"Deposit succesfull...";
    cout<<"\n";
}

void withdraw(){
    double amount;
    cout<<"Enter the withdraw amount : \n";
    cin>>amount;

    if(amount<=balance){
        
        balance = balance - amount;
        cout<<"Withdraw amount is succsesfull ......\n";
    }else{
        cout<<"Insufficient balance \n";
    }


}

void check_balance(){

    cout<<"My balance is Rs : \n4";
    cout<<balance;
}

int main(){

    int choice;

    do
    {
        cout<<"\n";
        cout<<"******WELCOME TO BANK MANAGEMENT SYSTEM******\n";
        cout<<"1. DEPOSIT THE AMOUNT\n";
        cout<<"2. WITHDRAW THE AMOUNT\n";
        cout<<"3. CHECK BALANCE\n";
        cout<<"4. EXIT\n";
        cin>>choice;

        switch(choice){
            case 1:
                deposit();
                break;
            case 2:
                withdraw();
                break;
            case 3:
                check_balance();
                break;

        };




    } while (choice!=4);
    
    



    return 0;
}