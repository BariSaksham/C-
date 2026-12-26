// at a time onlt one datatype can be used and the size will allocated as ,greater number of bytes for example:-

#include<iostream>
using namespace std;

union market{
    int rice;
    char car;
    float price;

    // in this the larger value is 4 , hence it only use 4 byte
};

int main(){
    union market m1;
    cout<<"Enter rice weight :- ";
    cin>>m1.rice;
    // cin>>m1.car;               if we use this also give garbage value 
    cout<<m1.rice;
}