#include<iostream>
#include<string>
using namespace std;
int main(){
    string s = "AVYUDEGXJKDF";
    string str = "";
    for(int i = 0; i<s.size();i++){
        if(s[i]>='X'){
            str.push_back(s[i]);
        }
    }
    sort(str.begin(),str.end());
    cout<<str;
}

// online run hua hai isme he dikkat hai koi 
