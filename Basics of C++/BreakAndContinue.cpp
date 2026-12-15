#include<iostream>
using namespace std;


int main(){

    // 1. Printing upto 5 numbers given 10 numbers
    cout<<"Printing Till 5 Natural Numbers: "<<'\n';
    for(int i = 1; i<=10; i++){

        if(i == 6){
            break;
        }
        cout<<i<<" ";
    }

    cout<<'\n';


    // 2. Printing Even Numbers between 1 to 10
    cout<<"Printing Even Numbers: "<<'\n';
    for(int i = 1; i<=10 ; i++){

        if(i%2 == 1){
            continue;
        }
        cout<<i<<" ";
    }
}