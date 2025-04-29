#include <iostream> 
#include <climits>
using namespace std;
int main(){
    int m;
    cout<<"Enter row size: ";
    cin>>m;
    int n;
    cout<<"Enter column size: ";
    cin>>n;
    int arr[m][n];
    for(int i=0; i<=m-1; i++){
        for(int j=0; j<=n-1; j++){
            cin >> arr[i][j];
        }
    }
    int max = 0;
    for(int i=0; i<=m-1; i++){
        for(int j=0; j<=n-1; j++){
            max+=arr[i][j];
        }
    }
    cout << max;
    return 0;
}