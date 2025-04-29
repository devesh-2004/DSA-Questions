#include <iostream>
using namespace std;

class id{
    public:
    char name;
    int age;
    int DOB;
};
int main(){
    id devesh;
    devesh.age=21;
    devesh.DOB=2004;
    cout<<devesh.age<<endl;
    //cout<<devesh.name<<endl;
    cout<<devesh.DOB<<endl;
}