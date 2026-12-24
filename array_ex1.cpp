#include<iostream>
using namespace std;
int main(){

    int n;
    cout<<"Enter total nu. of marks:= ";
    cin>>n;
    int marks[n];
    for(int i =0 ; i< n ; i++){
        cout<<"Enter "<<i<<" marks:- ";
        cin>>marks[i];
    }

    cout<<"Display"<<endl;
    cout<<"array = ";
    for(int i = 0 ; i < n ; i++){
        cout<<marks[i]<<" ";
    }
    cout<<endl;

    cout<<"Sum"<<endl;
    int sum =0;
    for(int i =0 ; i< n ; i++){
        sum = sum + marks[i];
    }
    cout<<"sum = "<<sum<<endl;


    cout<<"largest number"<<endl;
    int ele_lag =  marks[0];
    for(int i =0 ; i < n ; i++){
        if(marks[i] > ele_lag){
            ele_lag = marks[i];
        }

    }
    cout<<"largest element = "<<ele_lag<<endl;


    cout<<"shortage number"<<endl;
    int sh_ele = marks[0];
    for(int i =0 ; i<n ; i++){
        if(marks[i] < sh_ele){
            sh_ele = marks[i];
        }
    }
    cout<<"shortage element = "<<sh_ele<<endl;


    cout<<"Even Odd"<<endl;
    int even =0 , odd = 0;
    for(int i =0 ; i< n ; i++){
        if ( marks[i] %2 == 0){
            even++;
        }
        else{
            odd++;
        }
    }
    cout<<"odd :- "<<odd<<endl<<"even :- "<<even<<endl;


    cout<<"second small & largest element"<<endl;
    int sec_small_ele = marks[0];
    int sec_lar_ele = marks[0];

    for(int i = 0 ; i< n ; i++){
        if(marks[i] < ele_lag && marks[i] > sec_lar_ele){
            sec_lar_ele = marks[i];
        }
        if(marks[i] > sh_ele && marks[i] < sec_small_ele){
            sec_small_ele = marks[i];
        }
    }

    cout<<"second largest element = "<<sec_lar_ele<<endl<<"second smallest element = "<<sec_small_ele;

}