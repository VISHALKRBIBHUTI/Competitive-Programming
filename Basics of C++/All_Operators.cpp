#include<iostream>
using namespace std;


int main(){


    cout<<'\n';
    cout<<" Arithmetic Operators "<<'\n';
    cout<<'\n';

    // 1. Arithmetic Operators
    int num1 = 9 , num2 = 3;
    cout<<(num1 + num2)<<'\n'; // 12
    cout<<(num1 - num2)<<'\n'; // 6
    cout<<(num1 * num2)<<'\n'; // 27
    cout<<(num1 / num2)<<'\n'; // 3
    cout<<(num1 % num2)<<'\n'; // 0


    cout<<'\n';
    cout<<" Unary Operators "<<'\n';
    cout<<'\n';

    // 2. Unary Operators
    // post increament operators
    cout<<"post increament operators"<<'\n';
    int x = 6;
    cout<<(x++)<<'\n'; //6
    cout<<(x)<<'\n'; //7

    // pre increament operators
    cout<<"pre increament operators"<<'\n';
    int y = 6;
    cout<<(++y)<<'\n'; //7
    cout<<(y)<<'\n'; //7


     // post decrement operators
    cout<<"post decrement operators"<<'\n';
    int z = 6;
    cout<<(z--)<<'\n'; //6
    cout<<(z)<<'\n'; //5

    // pre decrement operators
     cout<<"pre decrement operators"<<'\n';
    int w = 6;
    cout<<(--w)<<'\n';// 5
    cout<<(w)<<'\n'; //5

    cout<<'\n';
    cout<<"Conditional Operators "<<'\n';
    cout<<'\n';

    // 3. Conditional Operators
    int a = 5 , b = 10;
    cout<<"Equality Operators "<<'\n';
    cout<<(a == b)<<"\n"; // False
    cout<<"Not Equal To"<<'\n';
    cout<<(a != b)<<'\n'; // True


    cout<<'\n';
    cout<<"Relational Operators "<<'\n';
    cout<<'\n';

    // 4. Relational Operators
    int c = 10 , d = 9;
    cout<<"Greater than "<<'\n';
    cout<<( c > d)<<'\n'; //True
    cout<<"Less than "<<'\n';
    cout<<( c < d) <<'\n'; // False
    cout<<"Greater than Equal to"<<'\n';
    cout<<(c >= d)<<'\n'; //True
    cout<<"Less than Equal to"<<'\n';
    cout<<( c <= d) <<'\n'; // False


    cout<<'\n';
    cout<<"Logical Operators "<<'\n';
    cout<<'\n';

    // 5. Logical Operators
    cout<<"Logical AND"<<'\n';
    cout<<(true && true)<<'\n';
    cout<<"Logical OR"<<'\n';
    cout<<(true || true)<<'\n';
    cout<<"Logical NOT"<<'\n';
    cout<<(!true)<<'\n';


    return 0;


    
}