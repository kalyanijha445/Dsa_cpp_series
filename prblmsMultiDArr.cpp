/*
-give a matrix return the sum of every row
1,2,3 -> 6
4,5,6 ->15
return [6,15]
-give a matrix return the sum of every col
-given a square matrix, find the sums of its main diagonal & sec diagonal
1 2 3
4 5 6
7 8 9 
main = 15 secondary = 15

secondary main diagonal :
observe
mat[0][2] ->3
mat[1][1] ->5
mat[2][0]->7

row 0 -> 1 -> 2
col 2 -> 1 -> 0

-transpose a matrix
ip 
1 2 3
4 5 6

op
1 4
2 5 
3 6

observe
 00 -> 00
 01 -> 10
 02 -> 20

 10 -> 01
 11 -> 11
 12 -> 21

M -> n*m
t -> m*n

- given matrix N tar val return row N col
of its 1st occ in row-wise order retur[-1, -1] if absent

ip 
1 4 7
2 5 8

tar = 5

op -> 1, 1

*/

#include<bits/stdc++.h>
using namespace std;
const int maximum = 1000;

pair<int, int> matrixSrch(int matrix[][maximum] , int N, int M, int tar){
    for(int i=0; i<N; i++){
        for(int j=0; j<M; j++){
            if(matrix[i][j] == tar) return {i, j};
        }
    }
    return{-1, -1};
}

int sumOfMainDiagonal(int matrix[][maximum], int N){
    int ms = 0;
    for(int i=0; i<N; i++){
        ms += matrix[i][i];
    }
    return ms;
}
int sumOfSecDia(int matrix[][maximum], int N){
    int secSum = 0;
    for(int i=0; i<N; i++){
        int j=N-1-i;
        secSum+=matrix[i][j];
    }
    return secSum;
}

int main(){
    int N, M;
    cin >> N >> M;
    int matrix[N][maximum];

    for(int i=0; i<N;i++){
        for(int j=0; j<M; j++){
            cin >> matrix[i][j];
        }
    }

    int tar;
    cin >> tar;

    pair <int, int> res = matrixSrch(matrix, N, M, tar);
    cout << res.first << " " << res.second << endl;

    // transpose
    // int transpose[M][N];
    // for(int i=0; i<N; i++){
    //     for(int j=0; j<M; j++){
    //         transpose[j][i] = matrix[i][j];
    //     }
    // }

    // for(int i=0; i<M; i++){
    //     for(int j=0; j<N; j++){
    //         cout<< transpose[j][i] << " ";
    //     }
    //     cout << endl;
    // }


    // cout << "main diagonal sum : " << sumOfMainDiagonal(matrix, N) << endl;
    // cout << "sec diagonal sum : " << sumOfSecDia(matrix, N) << endl;
    // int rows, col;
    // cin >> rows >> col;
    // int matrix[rows][col];
    // for(int i=0; i<rows;i++){
    //     for(int j=0; j<col; j++){
    //         cin >> matrix[i][j];
    //     }
    // }
    // for(int i=0; i<rows; i++){
    //     int s=0;
    //     for(int j=0; j<col; j++){
    //         s+=matrix[i][j];
    //     }
    //     cout << "the sum of row no : " << i << " = " << s <<endl;
    // }
    // for(int j=0; j<col; j++){
    //     int s=0;
    //     for(int i=0; i<rows; i++){
    //         s+=matrix[i][j];
    //     }
    //     cout << "the sum of col no : " << j << " = " << s <<endl;
    // }


    return 0;
}