//number print karenge n to 1 
#include<iostream>
using namespace std;
void number(int n){
    //Base case
    if(n==0) return;
    // recursive call
    cout<<n<<endl; //kaam
    number(n-1); //call
    }   
int main(){
    number(5);
}