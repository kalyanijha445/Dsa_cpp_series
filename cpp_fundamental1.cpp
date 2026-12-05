// cpp : general purpose programming lang 
// high level abstraction
// large stl 

// focus on prblm solving

// source code , compiler , executable , standard library

// // first code
// // #include <iostream>
// #include <bits/stdc++.h>
// using namespace std;

// int main(){
//     // std:: cout << "hlo world";
//     cout << "hlo kalyani...";

//     return 0;
// }

// src---> execution
// source file -> preprocessing [library includes ] ->compilation [translate into object code] , Linking , loading & execution


// **comments**

// // ->single line comment 
// /* 
//    MultiLine comment 
// */

// **variables**
// **Output & input **
// cout & cin

// **New line & Escape sequence**
// 1. endl
// 2. \n
// 3. \t horizontal tab
// 4. \"
// 5. \\

// // fixed Precision
// to print floating point values with a fixed no of digits after the decimal part

// #include <bits\stdc++.h>
// using namespace std;

// int main(){
//     double price = 12.876;
//     // double price = 12.816;
//     cout << fixed << setprecision(1) <<price;
//     return 0;
// }

// data types
// int ->32 bits
// long long -> 64 bits
// float -> 4 bytes
// double -> 8 bytes
// char -> 1byte
// bool -> 1 byte

// int a = 2147483647 ;->last largest no
// a = a+5 ; // overflow condition

// // literals & naming rules
// meaning full
// cnt begin wit digit or Doesnt use KEYBOARD

// // integer devision & conversion 
// int x = 5/2;
// cout <<x;//op is 2 

// double x = 5.0/2;
// cout <<x;//op is 2.5
// const a = 8;
// a = 9; //not posssible

// prblm
// name read m1 m2 m3->marks 


#include <bits\stdc++.h>
using namespace std;

int main(){
    string name;
    int m1,m2, m3;
    
    cin >> name >> m1 >> m2 >> m3;
    double  avg = (m1+m2+m3)/3.0;

    cout << name;
    cout << fixed << setprecision(2) << " " << avg;

    return 0;
}


