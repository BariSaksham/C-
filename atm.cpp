/*

Write a C++ program to create a simple ATM system that performs different banking operations using user-defined functions.

The program should display the following menu:
========== ATM MACHINE ==========

1. Check Balance
2. Deposit Money
3. Withdraw Money
4. Change PIN
5. Exit

Enter your choice:

*/

#include<iostream>
using namespace std;

void check_balance(float balance ,int pass , string name){
    int pin;
    cout<<"Enter thr pin :- ";
    cin>>pin;

    if (pin == pass){
        cout<<"Acc.Holder name :- "<<name<<endl;
        cout<<"Balance :- "<<balance<<endl<<endl;
    }
    else{
        cout<<"Invalid passwoard"<<endl<<endl;
    }

}

void deposite(int pass ,float &balance){
    int pin;
    float value ;

    cout<<"Enter the amount :- ";
    cin>>value;

    cout<<"Enter pin";
    cin>>pin;

    if(pin == pass){
        balance = balance + value;
        cout<<"Value deposited"<<endl<<endl;
    }
    else{
        cout<<"invalid pin"<<endl<<endl;
    }

}

void withdraw(int pass ,float &balance){
    int value;
    int pin;

    cout<<"Enter value :- ";
    cin>>value;

    cout<<"Enter pin :- ";
    cin>>pin;

    if(pin == pass){
        if(value <= balance){
            balance = balance - value ;
            cout<<"Withdraw done"<<endl<<endl;
        }
        else{
            cout<<"insufficient balance"<<endl<<endl;
        }
    }
    else{
        cout<<"invalid pin"<<endl<<endl;
    }
}

//  in this function we use reference variable to change the original value of pin in main function

void change_pin(int &pass ){
    int pin ;
    int new_pin;

    cout<<"Enter original pin";
    cin>>pin;

    if(pin == pass){
        cout<<"Enter new pin :- ";
        cin>>new_pin;
        pass = new_pin;
        cout<<"PIN change successfully"<<endl<<endl;
    }
    else{
        cout<<"invalid pin";
    }
}


int main(){
    bool flow = true;
    
        string name ;
        int pass ;
        float balance , balance1;


        cout<<"Enter name :- ";
        cin>>name;

        cout<<"Create pin :- ";
        cin>>pass;

        cout<<"Enter balance(minmum Rs.500):- ";
        cin>>balance1;

        if(balance1 < 500){
            cout<<"As balance less than Rs.500 penalty applied of Rs.100";
            balance = balance1-100;
        }
        else{
            balance = balance1;
        }

    do{

        cout<<"\n========== ATM MACHINE =========="<<endl;
        cout<<"1.Check balance"<<endl;
        cout<<"2.Deposite money"<<endl;
        cout<<"3.Withdraw Money"<<endl;
        cout<<"4.Change PIN"<<endl;

        int option;
        cout<<"Enter option :- ";
        cin>>option;

        switch(option){
            case 1:
                check_balance(balance , pass , name);
                break;

            case 2:
                deposite(pass , balance);
                break;

            case 3:
                withdraw(pass , balance);
                break;

            case 4:
                change_pin(pass);
                break;

            default:
                cout<<"Invalid optin";
                break;
        }
        char choice;
        
        cout<<"Do you want to continue (y/n)? :- ";
        cin>>choice;

        if(choice == 'y'){
            flow = true;
        }
        else{
            flow = false;
        }


    }while(flow == true);

}
