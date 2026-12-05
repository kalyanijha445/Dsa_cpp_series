/*
- uu have 5 marks u need to print sum of i;
-Arrays : stores a fixed no of val of same datatype stored at contigious memore location
- & -> refrence of object! 
contigious memory loc
cout << &mrks[0]
cout << &mrks[1]
cout << &mrks[2]
cout << &mrks[3]

cout << sizeOf(int) -> 4 bytes


declaration 
int arr[5];

initialization 
mrks[5] = 8;

int val[5] = {1,2,3,4,5}

Arr indices
read N update ele
traverse
taking arr as ip

passing array as an fxn

ARR is always passed by refrence
*/

/*
#include <bits/stdc++.h>
using namespace std;

void printArr(int mrks[], int n){
    for(int i=0; i<n; i++){
        cout << mrks[i] << " ";
    }
}

int main(){
    int mrks[] = {23, 75, 46 ,38};
    int sum = 0;
    for(int i=0; i<4; i++){
        sum +=mrks[i];
    }
    cout << "sum : " << sum << endl;

    // range based loop
    for(int val:mrks){
        cout<< val << " "; //copy passed
    }
    cout << endl;

    // modify each ele
    for(int& val:mrks){ //actual ele
        val*=2;
    }

    // passing arr in fxn
    printArr(mrks, 4);

    return 0;
}
*/

/*
Arrraysss prblms
- find sum & avg of all ele
- max N minn of ele
- linear srch
- Array is sorted order like 1,2,3,4,5 --> true
- reverse an array
- cnt occurance of target
 arr = [7, 3, 5, 4, 3, 7], target = 7
*/

#include<bits/stdc++.h>
using namespace std;

void printSumAvg(int arr[], int N){
    int s = 0;
    for(int i=0; i<N; i++){
        s+=arr[i];
    }
    cout << "Sum : " << s << endl;
    cout << "Avg : " <<s/N;
}
void maxxEle(int arr[], int n){
    int maxx = arr[0];
    for(int i=1; i<n; i++){
        if(maxx<arr[i]) maxx = arr[i];
    }
    cout << maxx << endl;
}
void minnEle(int arr[], int n){
    int minn = arr[0];
    for(int i=1; i<n; i++){
        if(minn>arr[i]) minn = arr[i];
    }
    cout << minn << endl;
}
int linearSrch(int arr[], int tar, int n){
    for(int i=0; i<n; i++){
        if(arr[i]==tar)return tar;
    }
    return -1;
}
bool chkArrSorted(int arr[], int n){
    for(int i=1; i<n; i++){
        if(arr[i-1]>arr[i]) return false;
    }
    return true;
}
void rvrsArr(int arr[], int n){
    int st = 0, end = n-1;
    while(st<end){
        swap(arr[st], arr[end]);
        st++, end--;
    }
}
void cntOccArr(int arr[], int n, int tar){
    int cnt = 0;
    for(int i=0; i<n; i++){
        if(arr[i] == tar) cnt++;
    }
    cout << cnt;
}

int main(){
    int arr[] = {10, 3, 5, 6, 6, 8,9 ,6,6};
    cntOccArr(arr, 9, 6);
    for(int val : arr){
        cout<<val <<" ";
    }
    cout << endl;
    rvrsArr(arr, 6);
    for(int val : arr){
        cout<<val <<" ";
    }
    
    return 0;
}