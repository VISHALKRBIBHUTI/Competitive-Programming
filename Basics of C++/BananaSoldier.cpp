#include<bits/stdc++.h>
using namespace std;



long long borrowMoney(int k , int n , int w){

    long long borrow = 0;
    long long money = n;

    for(int i = 0 ; i<w; i++){

        int cost = (i+1)*k;

        if(money >= cost){
            money = money - cost;
        }
        else{
            borrow += cost - money;
            money = 0;
        }
    }

    return borrow;
}


int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int k; //initial cost
    int n; // initial dollar soldier has
    int w; // Number of banana soldiers want 

    cin>>k>>n>>w;

    long long borrowed = borrowMoney(k , n , w);
    cout<<borrowed<<'\n';
    return 0;
    
}