// #include <iostream>
// using namespace std;
// int main(){
//     int arr[]={1,2,4,5,8,15,18,21,24};
//     int n = 9;
//     int x = 12;
//     for(int = 0; i<n; i++){
//         if(arr[i]>x){
//             cout<<arr[i];
//             break;
//         }
//     }
// }

// now we do this question by binary search method ok 
#include <iostream>
using namespace std;
int main(){
    int arr[]={1,2,4,5,11,15,18,21,24};
    int n = 9;
    int x = 15;
    
    int lo = 0;
    int hi = n-1;
    bool flag = false;
    while(lo<=hi){
        int mid = lo + (hi-lo)/2;
        if(arr[mid] == x){
            flag = true;
            cout<<arr[mid-1];
            break;
        }
        else if(arr[mid]<x) lo = mid + 1;
        else hi = mid - 1; 
    }
    if(flag == false) cout << arr[hi];
}  