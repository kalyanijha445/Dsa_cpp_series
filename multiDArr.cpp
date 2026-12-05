/*
store marks of 3 or 100 std in class, in each class have 5 std
int c1[] = {89, 90, 59, 67, 91};    
int c2[] = {78,89, 99,77, 90};
int c3[] = {98, 78, 89, 90,99};

value acces mat[row][col] --> why do we need 2 indices

wht is 2d -> stores value at the same the using row N col

update matrix -> 
arr[0][3] = 90;

Traverse a matrix
outer loop -> row
inner loop -> visit every ele in that row

passing matrix to fxn 
void printMat[][3] col must be const
-2nd parameter must have constant definition 


- global var -> acess anywhere

-in 3d matrix -> mat[][][4]  3rd is const
*/
#include <bits/stdc++.h>
using namespace std;

const int maxcol = 1000; //global var

void printMrks(int mrks[][5], int rows, int cols){ //col -> must be const
    cout <<"printing matrix\n";
    for(int i=0; i<rows; i++){
        for(int j=0; j<col; j++){
            cout << mrks[i][j] << " ";
        }
        cout << endl;
    }
}
int main(){
    int mrks[][5] = {
        {89, 90, 59, 67, 91}, //0th idx
        {78,89, 99, 45, 90}, //1idx
        {98, 78, 89, 90,99} //2 idx
    };

    // cout<< mrks[1][3];

    // traverse a matrix
    for(int row=0; row <3; row++){
        cout << "printing row no -> " << row << endl;
        for(int col=0; col<5; col++){
            cout << mrks[row][col] << " ";
        }
        cout << endl;
    }
    // ip a matrix
    int row, col;
    cin >> rows>> col;
    int mrks[row][5];

    for(int i=0; i<rows; i++){
        for(int j=0; j<col; j++){
            cin >> mrks[i][j];
        }
    }

    printMrks(mrks, rows, cols);
    
    return 0;
}