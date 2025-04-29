#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[] = {5,4,6,2,3,1};
    int n = 6;
    for (int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    // for(int i=0; i<n-1;i++){ // n-1 passes
    //     // traverse
    //     for (int j = 0; j < n-1 ; j++){
    //         // n-1-i se isko thoda optimize kara tha thoda baki dekhna pade ga vaps aur 
    //         if(arr[j] > arr[j+1]){ //swap
    //         //    int temp = arr[j];
    //         //    arr[j] =  arr[j+1];
    //         //    arr[j+1] = temp;
    //         swap(arr[j],arr[j+1]);
    //         }
    //     }
    // }

    // bubble sort optimized
    for(int i=0; i<n-1;i++){ // n-1 passes
        // traverse
        bool flag = true;
        for (int j = 0; j < n-1-i ; j++){
            if(arr[j] > arr[j+1]){ //swap
            swap(arr[j],arr[j+1]);
            flag= false;
            }
        }
        if(flag==true){ // swap didnt happen
            break;
        }
    }
    // isse flag is vajah break ho jae ga to iteration bach jae ge 
    // aur ye optimixed code hai
        cout<<endl;
        for (int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
}

// time complexity = O(n square) 
// space complexity = O(1)


//time complexity
// best  = O(n)
// avg   = O(n square)
// worst = O(n square)