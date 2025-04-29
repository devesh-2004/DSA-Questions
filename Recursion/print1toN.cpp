//number print karenge 1 to n
#include<iostream>
using namespace std;
void print(int i, int n){
    if(i>n) return;
    cout<<i<<endl;
    print(1+i,n);   
    }
int main(){
    int n;
    cin >> n;
    cout<<endl;
    print(1,n);
}