#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void rotate(vector<int>& nums, int k) {
    int n = nums.size();
    k = k % n;

    // Step 1: Reverse whole array
    reverse(nums.begin(), nums.end());

    // Step 2: Reverse first k elements
    reverse(nums.begin(), nums.begin() + k);

    // Step 3: Reverse remaining elements
    reverse(nums.begin() + k, nums.end());
}

// Driver code
int main() {
    vector<int> nums1 = {1,2,3,4,5,6,7};
    int k1 = 3;

    rotate(nums1, k1);

    cout << "Output: ";
    for (int x : nums1) cout << x << " ";
    cout << endl;

    vector<int> nums2 = {-1,-100,3,99};
    int k2 = 2;

    rotate(nums2, k2);

    cout << "Output: ";
    for (int x : nums2) cout << x << " ";
    cout << endl;

    return 0;
}