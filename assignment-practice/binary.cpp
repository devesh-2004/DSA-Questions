#include <iostream>
using namespace std;
int binary(int arr[], int target, int n){
    int start = 0;
    int end = n-1;
    while(start<=end){
        int mid = (start + end) / 2;
        if(arr[mid]==target){
            return mid;
            //return 0 nhi diya tha yha 
        } 
        if(arr[mid]>target) {
            start = mid+1;
        } 
        else{  
            end = mid-1;
        }
    }
    return -1;
}
int main(){
    int arr[5];
    int n = sizeof(arr) / sizeof(arr[0]);
   cout<< binary(arr, 2, n);
    return 0;
}