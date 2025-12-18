#include <vector>
#include <iostream>

using namespace std;

void mergeWithExtraSpace(vector<int>& nums1, int m, vector<int>& nums2, int n) {
    vector<int> result(m + n);
    int i = 0, j = 0, k = 0;

    // Merge the arrays
    while (i < m && j < n) {
        if (nums1[i] < nums2[j]) {
            result[k++] = nums1[i++];
        } else {
            result[k++] = nums2[j++];
        }
    }

    // Copy remaining elements of nums1
    while (i < m) {
        result[k++] = nums1[i++];
    }

    // Copy remaining elements of nums2
    while (j < n) {
        result[k++] = nums2[j++];
    }

    // Copy the result back into nums1
    nums1 = result;
}

int main() {
    vector<int> nums1 = {1, 2, 3, 0, 0, 0};
    vector<int> nums2 = {2, 5, 6};
    int m = 3, n = 3;

    mergeWithExtraSpace(nums1, m, nums2, n);

    // Print the merged array
    for (int num : nums1) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
