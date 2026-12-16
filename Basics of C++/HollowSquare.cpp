#include<iostream>
using namespace std;


int main(){

    int line = 5;

    for(int i = 1 ; i<=line ; i++){

        for(int j = 1 ; j<=line ; j++){

            // To Print Star
            if(i == 1 || j == 1 || i == line || j == line){
                cout<<"*";
            }
            else{
                cout<<" ";
            }
        }
        cout<<'\n';
    }

    return 0;
}