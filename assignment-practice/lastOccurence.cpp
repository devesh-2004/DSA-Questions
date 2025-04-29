#include <iostream>
using namespace std;
int first(int arr[],int key, int n){
    int start = 0;
    int end = n-1;
    int result = 0;
    while(start<=end){
        int mid = (start+end)/2;
if (arr[mid] == key) {
    result = mid;          // store the index
    start = mid + 1;         // move left to find earlier occurrence
} else if (arr[mid] < key) {
    start = mid + 1;
} else {
    end = mid - 1;
}
}
return result;
}
int main(){
     int arr[]={1,2,3,4,4,4,4,7,8,9};
     int n = sizeof(arr)/sizeof(int);
     cout<<first(arr,4,n);
     return 0;
}