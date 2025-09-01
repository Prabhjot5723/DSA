#include<iostream>
#include<algorithm>
using namespace std;

void transpose(int arr[10][10],int trans[10][10],int r, int c){

for(int i=0;i<c;i++){
    for(int j=0;j<r;j++){
     trans[i][j]=arr[j][i];
    }
}


}