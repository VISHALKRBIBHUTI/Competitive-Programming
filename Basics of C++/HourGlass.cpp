#include<iostream>
using namespace std;



/*
HourGlass
*******
 *****
  ***
   *
  ***
 *****
*******


*/ 

int main(){

    int line = 4;

    // Upper Part
    /* 
    *******
     *****
      ***
       *
    */
    for(int i = 1 ; i<=line; i++){

        // print space
        for(int j = 1; j<i ; j++){
            cout<<" ";
        }
        // print star
        for(int k = 1 ; k<=(2*(line-i))+1; k++){
            cout<<"*";
        }
        cout<<'\n';
    }


    // Lower Part
    /*
        ***
       *****
      *******
    */ 
    for(int i = 2; i<=line; i++){

        // print space
        for(int j = 1 ; j<=(line-i); j++){
            cout<<" ";
        }
        for(int k = 1 ; k<=(2*i-1); k++){
            cout<<"*";
        }
        cout<<'\n';
    }

    return 0;


}