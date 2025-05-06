#include <iostream>
using namespace std;
int main(){
    int arr[]= {1,6,4,8,2,98,56,34,44};
    int n;
    n = sizeof(arr)/sizeof(int);
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;
    for(int i = 0; i<n; i++){
    int min_idx = i;
    for (int j = i+1; j<n; ++j){
        if(arr[j]<arr[min_idx]){
            min_idx = j;
        }
    }
    swap(arr[i], arr[min_idx]);
  }
  for (int i = 0; i < n; ++i) {
    cout << arr[i] << " ";
}

  return 0;
}