#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int bi_num , ans = 0 , i=0;
    cout<<"enter binary number :- ";
    cin>>bi_num;
    int orig = bi_num;

    while(bi_num > 0){
        int bit = bi_num % 10;
        ans = ans + (pow(2,i) * bit);
        i++;
        bi_num = bi_num / 10;
    }

    cout<<orig <<" in decimal = "<< ans<<endl;
}