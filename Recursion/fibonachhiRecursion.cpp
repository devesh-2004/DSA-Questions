//fibonachhi series by resursion function
#include<iostream>
using namespace std;
int fibo(int n){
    if(n == 0) return 0;
    if(n == 1 || n == 2) return 1;
    return fibo(n-1) + fibo(n-2);
}
//{
//if(n==1 || n==2) return 1;
//int leftans = fibo(n-1);
//int rightans = fibo(n-2);
//return leftans + rightans;
//}
int main(){
   cout << fibo(45);
}
