#include<iostream>
#include<iomanip>
using namespace std;


int main(){

    long long bignumber = 1234567890123;
    double floatpoint = bignumber;

    cout<<bignumber<<'\n'; //1234567890123
    cout<<floatpoint<<'\n'; //1.23457e+12

    cout<<setprecision(7)<<'\n';
    cout<<floatpoint<<'\n'; // 1.234568


    cout<<fixed<<setprecision(5)<<'\n';
    cout<<floatpoint<<'\n'; // 1234567890123.00000


    return 0;

}