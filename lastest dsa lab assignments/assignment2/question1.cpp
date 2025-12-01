//binary search
#include <iostream>
using namespace std;
int main(){
int i;
int size;
int target;
int a;
    cout<<"enter size ";
    cin>>size;
    int arr[size];
    cout<<"enter the elements in ascending order";   //not applying sorting algo 
    for(i=0;i<size;i++){
        cin>>arr[i];
    }
    cout<<"enter the target";
    cin>>target;
    int start=0;
    int end=size-1;
    while(start<=end){
        int mid=start+(end-start)/2;
        if(arr[mid]==target){
            cout<<"number is found at index "<<mid;
            break;
        }
        else
        if(arr[mid]>target){
            end =mid-1;
        }
        if(arr[mid]<target){
            start=mid+1;
        }
    }
    return 0;
}