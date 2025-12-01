//count the number of inversions
#include<iostream>
using namespace std;
int main(){
    int size;
    int target;
    int a;
    cout<<"enter size ";
    cin>>size;
    int arr[size];
    cout<<"enter the elements ";
    for(int i=0;i<size;i++){
        cin>>arr[i];
    } 
    int count=0 ;
    for(int i=0;i<size;i++){
       for(int j=i+1;j<size;j++){
        if(arr[i]>arr[j]){
        count=count+1;
        }
       }
    }
    cout<<" the number of inversions is "<<count;
return 0;
}