// vo subsequence jo ki continues fashion mai ho vo hota hai sub array.
#include <iostream>
#include <vector>
using namespace std;
void subarray(vector<int> v, int arr[], int n, int idx){
    if (idx==n){
        for(int i=0;i<v.size();i++){
            cout<<v[i];
        }
        cout<<endl;
        return;
    }
    subarray(v,arr,n,idx+1);
    v.push_back(arr[idx]);
    subarray(v,arr,n,idx+1);
}
int main(){
    int arr[] = {1,2,3,4};
    int n = sizeof(arr)/sizeof(arr[0]);
    // for (int i =0;i<n; i++){
    //     for (int k = i; k<n;k++){
    //         // k only denotes no. of rounds in loop
    //         for(int j =0;j<k;j++){
    //             cout<<arr[j];
    //         }
    //         cout<<endl;
    //     }
    // } 
    vector<int> v;
    subarray(v,arr,n,0);
} 

// isme update karna hai, kuch kuch subset nikal ne hai video nahi chala tha to khud dekhna hai, kahi se samjh k ki kese hatae ge kya conditions lagae ge 