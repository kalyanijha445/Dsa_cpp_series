#include <iostream>
using namespace std;

int main(){

    // rectangleArea
    int len, bre;
    cin >> len >> bre;

    int area = len * bre;

    cout << area;

    // Selection Voting
    int age;
    cin >> age;
    if(age >= 18){
        cout << "eligible";
    }else{
        cout << "Not eligible";
    }

    // Number sign +ve -ve or zero
    int no;
    cin >> no;

    if(no>0){ 
        cout <<"positive!";
    }
    else if(no<0){
        cout <<"Negative";
    } 
    else{
        cout <<"Zero";
    }

    // sum of N natural no
    int n; 
    cin >> n;
    int sum = 0;
    for(int i=0; i<=n; i++) sum+=i;
    cout << sum;

    // marks qn
    int m1, m2, m3;
    cin >> m1 >> m2 >> m3;
    if(m1<0 || m1>100 || m2<0 || m2>100 || m3<0 || m3>100){
        cout <<"Invalid Marks";
    }else{
        int avg = (m1+m2+m3)/3;

        if(m1>=40 && m2>=40 && m3>=40) cout << avg << "  pass";
        else cout <<avg <<" fail";
    }

    // largest of 3 No
    int a, b,c;
    cin >> a>> b >>c;

    int lrgst = a;
    if(lrgst<b){
        lrgst = b;
    } 
    else if(lrgst<c){
        lrgst = c;
    }
    cout << lrgst << " is largest";
    

    // sum 0f digit
    int n;
    cin >> n;

    int sum = 0;
    while(n>0){
        int digit = n%10;
        sum += digit;
        n/=10;
    }
    cout << sum;

    // resturant bill
    int i1,i2;
    cin >> i1 >> i2;
    int fee = 40;
    
    int totalfee = i1+i2+fee;
    cout << totalfee;

    // electricity slabs
    int unit;
    cin >> unit;

    int totalBill = 0;
    if(unit <= 0){
        cout << "invalid";
    }else if(unit <= 100){
        totalBill = unit*2;
    }else if(unit <= 200){
        totalBill = 100*2 + (unit-100)*3;
    }else{
        totalBill = 100*2 + 100*3 + (unit-200) * 5;
    }
    cout << "\ntotalBilll : " << totalBill << " unit!!";
    return 0;
}