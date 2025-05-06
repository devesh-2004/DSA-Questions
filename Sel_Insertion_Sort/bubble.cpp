#include <iostream>
using namespace std;

int func(int arr[], int n){
    for(int i = 0; i<n; i++){
        for(int j = 0; j<n-i-1; j++){
        if (arr[j] >= arr[j + 1]) {
            swap(arr[j], arr[j + 1]);
    }
  }
}
for(int j=0;j<n; j++){
    cout<<arr[j]<<" ";
}
}
int main(){
    int arr[]={1,9,8,7,6,23,65,43,56,1,98,100};
    int n = sizeof(arr)/sizeof(0);
    func(arr,n);
    cout<<endl;
    func(arr,n);
    return 0;
}