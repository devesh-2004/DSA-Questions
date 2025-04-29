#include <iostream>
using namespace std;
void fun(int n){
    for(int i=1; i<=n; i++){
    cout<<"Good morning"<<endl;
    }
}
int main(){
    int n;
    cout<<"Enter value for n : ";
    cin>>n;
    fun(n);
}