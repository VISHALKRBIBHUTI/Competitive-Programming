#include<iostream>
using namespace std;


int main(){

    int line = 5;

    for(int i = 1; i<=line ; i++){
        // To Print Space
        for(int j = 1 ; j<= line-i ; j++){
            cout<<" ";
        }
        // To Print Star
        for(int k = 1 ; k<=i; k++){
            cout<<"*";
        }
        cout<<'\n';
    }

    return 0;
}