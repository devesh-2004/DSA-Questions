#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[] = {5,0,1,2,0,0,0,4,3,0,40,3};
    int n = 12;
    for (int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    for(int i=0; i<n-1;i++){ // n-1 passes
        // traverse
        for (int j = 0; j < n-1-i ; j++){
            if(arr[j] == 0){ //swap
            swap(arr[j],arr[j+1]);
        }
    }
}
    cout<<endl;
    for (int i = 0; i < n; i++){
         cout<<arr[i]<<" ";
    }
}

// bubble algorithm is a swapping algo.
// Bubble sory ki TC = O(n square)
// inbuilt sort ki TC = O(n.log n)

