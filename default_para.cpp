#include<iostream>
using namespace std;

int bank(int balance , float interest = 0.10){
    return balance +(balance*interest);
}

int main(){
    int balance;
    cout<<"Enter balance :- ";
    cin>>balance;

    cout<<balance<<" Rs. will get "<<bank(balance)<<" Rs. after 1 year adding interest"<<endl;
    cout<<"For vip customer "<<balance<<" rs. will get"<<bank(balance , 1.10)<<" rs. after 1 year adding intersest"<<endl;
}
