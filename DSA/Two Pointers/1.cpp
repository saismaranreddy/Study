/* Move all zeroes in array to right. */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void moveZeroes(vector<int>& nums) {
    int nonZeroPos = 0; // this is the place where we want to place non-zero number.
    
    for (int i = 0; i < nums.size(); i++) {
        if (nums[i] != 0) {
            swap(nums[nonZeroPos], nums[i]);
            nonZeroPos++;
        }

        // For debug purpose 
        /*
        for (int num : nums) {
            cout << num << " ";
        }
        cout << endl;
        */
    }
}

int main() {
    // Sample input array
    vector<int> nums = {0, 1, 0, 3, 12};

    cout << "Original array: ";
    for (int num : nums) {
        cout << num << " ";
    }
    cout << endl;

    // Move zeroes to the right
    moveZeroes(nums);

    cout << "Modified array: ";
    for (int num : nums) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}