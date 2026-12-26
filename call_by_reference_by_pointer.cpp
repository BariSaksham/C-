// using function , pointer and call by reference we can change the original value of variable 
// in main function by using address of variable and pointer in function


#include<iostream>
using namespace std;

void swap(int *a , int *b){
    *a = *a + *b;
    *b = *a - *b;
    *a = *a - *b;

    cout<<"After swapping :- "<<endl;
    cout<<"a :- "<<*a<<endl;
    cout<<"b :- "<<*b<<endl;
}

int main(){
    
    int a , b;
    cout<<"Enter value of a :- ";
    cin>>a;

    cout<<"Enter value of b :- ";
    cin>>b;

    cout<<"Before swapping :- "<<endl;
    cout<<"a :- "<<a<<endl;
    cout<<"b :- "<<b<<endl;

    swap(&a , &b);
}



// by using reference variable we can change the original value of variable in main function by using 
// reference variable in function




// void swap(int &a , int &b){
//     a = a + b;
//     b = a - b;
//     a = a - b;

//     cout<<"After swapping :- "<<endl;
//     cout<<"a :- "<<a<<endl;
//     cout<<"b :- "<<b<<endl;
// }

// int main(){
    
//     int a , b;
//     cout<<"Enter value of a :- ";
//     cin>>a;

//     cout<<"Enter value of b :- ";
//     cin>>b;

//     cout<<"Before swapping :- "<<endl;
//     cout<<"a :- "<<a<<endl;
//     cout<<"b :- "<<b<<endl;

//     swap(a , b);
// }