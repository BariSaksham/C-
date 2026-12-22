#include<iostream>
#include<math.h>
using namespace std;

int main(){

    int de_num , ans = 0 , i = 0; 
    cout<<"Enter decimal nu. :- ";
    cin>>de_num;
    int orig = de_num;

    while(de_num > 0){
        int num = de_num & 1;                 // int num = de_num % 2;               
        ans = ans + (pow(10 , i) * num);
        i++;
        de_num = de_num / 2;

    }

    cout<<orig << " in binary is "<<ans<<endl;

}