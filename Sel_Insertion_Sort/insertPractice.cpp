#include <iostream>
using namespace std;
int func(int arr[], int n){
    for (int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
      }
    for(int i = 1; i<n; i++){
        int j=i;
        while(j>=1 && arr[j]<arr[j-1]){
            swap(arr[j],arr[j - 1]);
            j--;
    }
  }
  cout<<endl;
  for (int i = 0; i < n; i++){
    cout<<arr[i]<<" ";
  }
}
int main(){
    int arr[]={1,9,8,7,6,23,65,43,56,1,98,100};
    int n = sizeof(arr)/sizeof(0);
    func(arr,n);
    return 0;
}