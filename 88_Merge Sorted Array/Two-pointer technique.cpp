#include <vector>
#include <iostream>

using namespace std;

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = m - 1;     // Last element of initialized part in nums1
        int j = n - 1;     // Last element in nums2
        int k = m + n - 1; // Last position in the total nums1 array

        // Merge the arrays from the end 
        while (i >= 0 && j >= 0) {
            if (nums1[i] > nums2[j]) {
                nums1[k] = nums1[i];
                i--;
            } else {
                nums1[k] = nums2[j];
                j--;
            }
            k--;
        }

        // Only need to catch leftover nums2 elements. 
        // If nums1 has leftovers, they are already in the right place.
        while (j >= 0) {
            nums1[k] = nums2[j];
            k--;
            j--;
        }
    }
};

int main() {
    Solution sol; 

    vector<int> nums1 = {1, 2, 3, 0, 0, 0};
    vector<int> nums2 = {2, 5, 6};
    int m = 3, n = 3;

    sol.merge(nums1, m, nums2, n);

    
    for (int num : nums1) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}