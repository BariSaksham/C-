#include<iostream>
using namespace std;
int main(){
    bool process;
    char option;

    do{

        int a;
        cout<<"enter num.";
        cin>>a;
        int i =1;

        cout<<"1. Using for loop"<<endl;
        cout<<"2. Using while loop"<<endl;
        cout<<"3. Using do while loop"<<endl;

        int choice ;
        cout<<"Enter the choice :- ";
        cin>>choice;
    
            switch(choice){

                case 1:
                    for(i =1 ; i <= 10 ; i++){
                        cout<< a <<" x "<<i<<" = "<<a*i<<endl;        
                    }
                    break;

                case 2:
                    while( i <= 10){
                        cout<< a <<" x "<<i<<" = "<<a*i<<endl; 
                        i++;  
                    }
                    break;

                case 3:
                    do{
                        cout<< a <<" x "<<i<<" = "<<a*i<<endl;
                        i++;
                    }while(i <= 10);
                    break;

                default:
                    cout<<"invalide"<<endl;
                }

            cout<<"do you want to continue ?(y / n)";
            cin>>option;
            if(option == 'y'){
                process = true;
            }
            else{
                process = false;
            }


    }while(process);
    cout<<"Thanks for using";

}