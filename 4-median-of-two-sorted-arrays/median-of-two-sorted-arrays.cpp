
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1,
                                  vector<int>& nums2) {

        // Always binary search the smaller array
        if (nums1.size() > nums2.size()) {
            return findMedianSortedArrays(nums2, nums1);
        }

        int m = nums1.size();
        int n = nums2.size();

        int low = 0;
        int high = m;

        int half = (m + n + 1) / 2;

        while (low <= high) {

            int partition1 = low + (high - low) / 2;
            int partition2 = half - partition1;

            int L1 = (partition1 == 0)
                     ? INT_MIN : nums1[partition1 - 1];

            int R1 = (partition1 == m)
                     ? INT_MAX : nums1[partition1];

            int L2 = (partition2 == 0)
                     ? INT_MIN : nums2[partition2 - 1];

            int R2 = (partition2 == n)
                     ? INT_MAX : nums2[partition2];

            // Correct partition
            if (L1 <= R2 && L2 <= R1) {

                // Odd number of elements
                if ((m + n) % 2 == 1) {
                    return max(L1, L2);
                }

                // Even number of elements
                return (max(L1, L2) + min(R1, R2)) / 2.0;
            }

            // Too many elements selected from nums1
            else if (L1 > R2) {
                high = partition1 - 1;
            }

            // Too few elements selected from nums1
            else {
                low = partition1 + 1;
            }
        }

        return 0.0;
    }
};
