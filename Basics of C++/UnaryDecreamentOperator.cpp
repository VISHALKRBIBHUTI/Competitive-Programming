#include<iostream>
using namespace std;

int main(){

    // 1. Post-Decreament Operator
    cout<<"Post-Decreament Operator"<<'\n';
    int x = 5;
    cout<<x--<<'\n'; //5
    cout<<x<<'\n';//4

    // 2. Pre-Decreament Operator
    cout<<"Pre-Decreament Operator"<<'\n';
    int y = 6;
    cout<<--y<<'\n'; //5
    cout<<y<<'\n'; //5
}