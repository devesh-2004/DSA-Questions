#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;  // Take input for 'n'
    vector<int> v(n);  // Create a vector of size 'n'
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> v[i];  // Input values into vector
    }
    sort(v.begin(),v.end());  // Sort the vector
    cout << "Sorted elements: ";
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";  // Print sorted elements
    
    return 0;
}
}
