#include<iostream>
#include<algorithm>
using namespace std;

void sum(int arr[10][10],int r , int c ){

    for(int i=0;i<r;i++){
        int sum =0;
        for(int j=0;j<c;j++){
       sum+=arr[i][j];
        }
        cout<<"sum of row"<<i+1<<sum<<endl;
    }
    
    for(int i=0;i<c;i++){
        int sum =0;
        for(int j=0;j<r;j++){
       sum+=arr[j][i];
        }
        cout<<"sum of column"<<i+1<<sum<<endl;
    }
