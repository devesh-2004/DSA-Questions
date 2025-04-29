#include <iostream>
#include <vector>
using namespace std;
int hcf(int a, int b){ // TC = 0(min(a,b))
    for(int i=min(a,b);i>=2;i--){
        if(a%i==0 && b%i==0) return i;
    }
    return 1;
}
int gcd(int a, int b){ // TC of gcd(a,b) is O(log(a+b)).
    if(a==0) return b;
    else return gcd(b%a,a);
}
int main(){
    int a = 27;
    int b  = 9;
    cout<<gcd(a,b);
} 