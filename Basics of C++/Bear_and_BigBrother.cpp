#include<iostream>
using namespace std;


int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a;
    int b;
    cin>>a>>b; 
    int count = 0;
    while(a <= b){
        a = a*3;
        b = b*2;
        count++;
    }
    cout<<(count)<<'\n';

    return 0;

}