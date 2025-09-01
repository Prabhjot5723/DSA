#include<iostream>
#include<algorithm>
using namespace std;

void remove(int arr[],int n ){
    sort(arr,arr+n);
   int i=0;
   while(i<n-1){
    if(arr[i]==arr[i+1]){
        for(int k=i;k<n-1;k++){
            arr[k]=arr[k+1];
        }
        n--;;
    }
    else{
        i++;
    }
   }
   for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
   }

 }
 int main(){
    int arr[]={1,2,3,4,4,5,5,6,6,6};
    int n =sizeof(arr)/sizeof(int);
    remove(arr,n);
    return 0;
 }



void reverse2d(int arr[10][10], int r , int c){
for(int i=0;i<r;i++){
  int a=0;int b =c-1;
  while(a<b){
     swap(arr[i][a],arr[i][b]);
     a++;b--;
  }
}
for(int i=0;i<c;i++){
    int a=0;int b =r-1;
    while(a<b){
        swap(arr[a][i],arr[b][i]);
        a++;b--;
    }
}
for(int i=0;i<r;i++){
  for(  int j=0;j<c;j++){
    cout<<arr[i][j]<<" ";
  }
cout<<endl;
}
}
int main(){
    int arr[10][10]={{1,2,3},{4,5,6}};
   int r=2;
   int c=3;
   reverse2d(arr,r,c);
   return 0;
}