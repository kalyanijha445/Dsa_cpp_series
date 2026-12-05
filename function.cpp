/*
function : a fxn is block of code
that perform particular task
ip -> work -> op

Declaration :tell the compiler must be above main 
Definition : implementation contains body
call : run the fxn

parameter : define in fxn
Argument : callers menas not that we pass in fxn are called  args

pass by value : copy pass doesnt impact original val
passs by refrence : exact address passsed  (&) address passed
constant refrence
refrence -> use the same obj
const refrence -> use it but do not modify it

Local scope -> 
type compatibility
Args must match :required count, required order & compatible parameter type

fxn overloading : same fxn but difff type parameter 
- same name, same meaning , diff parameter
- no of parameters
- parameter types
- order of parameter type

qn 
1. even or odd
2. no of digit in N
3. sum of all digits of N 

*/

#include<bits/stdc++.h>
using namespace std;

void printOddEven(int n){
    if(n%2==0) cout << "even";
    else cout << "odd";
}

int countOfDigit(int n){
    int cnt = 0;
    while(n>0){
        cnt+=1;
        n=n/10;
    }
    return cnt;
}

int sumofDigit(int n){
    int s = 0;
    while(n>0){
        int ld = n%10;
        s+=ld;
        n = n/10;
    }
    return s;
}

int main(){
    int n;
    cin >> n;

    printOddEven(n);
    cout << endl;
    cout << countOfDigit(n);
    cout << endl;
    cout << sumofDigit(n);


    return 0;
}