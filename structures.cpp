#include<iostream>
using namespace std;


struct student{

    string name;
    int roll;
    string branch;
};

int main(){
    struct student s1;
    cout<<"Enter name :- ";
    cin>>s1.name;

    cout<<"Enter roll :- ";
    cin>>s1.roll;
    
    cout<<"Enter branch :- ";
    cin>>s1.branch;

    cout<<"Name :- "<<s1.name<<endl<<"Roll :- "<<s1.roll<<endl<<"branch :- "<<s1.branch;

}

// typedef struct student{

//     string name;
//     int roll;
//     string branch;
// } stu;

// int main(){
//     stu s1;
//     cout<<"Enter name :- ";
//     cin>>s1.name;

//     cout<<"Enter roll :- ";
//     cin>>s1.roll;
    
//     cout<<"Enter branch :- ";
//     cin>>s1.branch;

//     cout<<"Name :- "<<s1.name<<endl<<"Roll :- "<<s1.roll<<endl<<"branch :- "<<s1.branch;

// }