#include<iostream>
#include<algorithm>
using namespace std;


 void display(int arr[], int n ){
     for (int i=0;i<n;i++){
         cout<<arr[i]<<" ";
     }
     cout<<endl;
 }
 void insert(int val, int arr[],int &n, int pos ){
   

 
      for(int i=n;i>pos;i--){
         arr[i]=arr[i-1];
      }
      arr[pos]=val;
      n++;   
    
 }
 int search(int val, int arr[],int n){
     int ans =-1;
      for(int i=0;i<n;i++){
         if(arr[i]==val){
              ans=i;
             break;
         }
      }
      return ans ;
 }
 void del(int val,int arr[],int &n){
     int pos=search(val,arr,n);
     if(pos!=-1 ){

     for(int i=pos;i<n-1;i++){
         arr[i]=arr[i+1];
     }
         n--;
     }
 }
 


 int main(){
     int n ; int exit_menu =1;
     cout<<"enter the size of array"<<endl;
     cin>>n;
     int arr[100];
     if(n<=100){
     cout<<" enter the data in array"<<endl;
     for ( int i=0;i<n;i++){
         cin>>arr[i];
     }
 }
 else{
  cout<<" enter the size between 1 to 100"<<endl;
 }
   while(exit_menu!=0){
     cout<<" enter the operation to be run"<<endl;
     cout<<" 1= display"<<endl;
     cout<<" 2= insert"<<endl;
     cout<<" 3= delete"<<endl;
     cout<<" 4=search"<<endl;
     cout<<" 5= exit"<<endl;
     int choice;
     cin>>choice ;
     switch(choice){
         case 1:{
             display(arr,n);
             break;
         }
         case 2:{
             cout<<" enter the value and position"<<endl;
             int val;int pos;
             cin>>val>>pos;
             if(pos<=n&&n<100){

          
             insert(val,arr,n,pos);
             break;  }
             else{
                 cout<<" enter valid position"<<endl;
                 break;
             }
         }
         case 3:{
          cout<<" enter the value to be deleted "<<endl;
          int val;
          cin>>val;
          del(val,arr,n);
          break;
         }
         case 4:{
             cout<<" enter the value to be serach "<<endl;
             int val;
             cin>>val;
             int ans=search(val,arr,n);
             if(ans!=-1){
                 cout<<" value is at "<<ans <<endl;
             }
             else{
                 cout<<" value not found"<<endl;
             }
             break;
         }
         case 5:{
             exit_menu =0;
             break;
         }
     }
   }
   return 0;
 }