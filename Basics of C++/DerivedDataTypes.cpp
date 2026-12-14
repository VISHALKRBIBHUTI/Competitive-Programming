#include<iostream>
#include<vector>
#include<map>
#include<set>
#include<queue>
using namespace std;

int main(){

    //1. String Type
    string str = "Vishal";

    cout<<str<<'\n';


    //2. Array / Vector of integer
    // Array
    int arr[5] = {1 , 2 , 3 , 4 , 5};
    // Vector
    vector<int> vec1 = {1 , 2 ,3  , 4 , 5};
    vector<int> vec2(5 , 1);
    for(int i = 0 ; i<vec2.size(); i++){
        cout<<vec2[i]<<" ";
    } 
    cout<<'\n';
    

    // 3. Map of Integers
    map<string , int> myMap = {{"one" , 1} , {"two" , 2}};

    // 4. Set of Integers
    set<int> mySet = {1 , 2 , 3 , 4 , 5};

    // 5. Queue of Integers
    queue<int> myQueue();



    return 0;
}