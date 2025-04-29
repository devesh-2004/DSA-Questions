#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1; i <=n; i++){
        for(int j=1; j <=i; j++){
           // for(int j=1; j<=n+1-i; j++){ // ye reverse order mai triangle de dega
            cout<<j;
        }
        cout<<endl;
    }
    return 0;
}