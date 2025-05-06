#include <iostream>
using namespace std;
int binary(int arr[], int target, int n){
    int start = 0;
    int end = n-1;
    while(start<=end){
        int mid = (start + end) / 2;
        if(arr[mid]==target){
            return mid;
        } 
        if(arr[mid]>target) {
            end=mid-1;
        } 
        else{  
            start = mid+1;
        }
    }
    return -1;
}
int main(){
    int arr[] = {1,2,3,4,5,6,7,8,9};
    int n = sizeof(arr) / sizeof(arr[0]);
   cout<< binary(arr, 8, n);
    return 0;
}