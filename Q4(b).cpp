#include<iostream>
#include<algorithm>
using namespace std;

void multi(int A[10][10], int B[10][10], int C[10][10],
                      int r1, int c1, int r2, int c2) {
    
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            C[i][j] = 0;
        }
    }

    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            for (int k = 0; k < c1; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

}
