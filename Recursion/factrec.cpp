//factorial find karenge through recursion ok :)
#include<iostream>
using namespace std;
int fact(int n){
    //Base case
    if( n==1 || n==0) return 1;
    // recursive call
    return n*fact(n-1);
    }   
int main(){
    cout<< fact(5);
}