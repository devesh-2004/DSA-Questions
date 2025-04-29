#include <iostream>
using namespace std;
class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n = nums.size();
        int zeros = 0;
        int ones = 0;
        int twos = 0;
        for(int i=0; i<nums.size(); i++){
            if(nums[i]==0) zeros++;
            else if(nums[i]==1) ones++;
            else twos++;
        }
        for(int i=0; i<n; i++){
            if(i<zeros) nums[i] = 0;
            else if(i<(ones+twos)) nums[i] = 1;
            else nums[i] = 2;
        }
        return;
    }
};
// method 1 for sort color leetcode question.

int main(){
    
    return 0;
}