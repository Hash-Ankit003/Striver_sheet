class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int m = nums1.size(), n = nums2.size();
        int size = m + n;
        bool Odd = (size % 2 == 1);

        double med = 0;   
        int count = 0;
        int i = 0, j = 0;

        
        int req1 = -1, req2 = -1;

        while (i < m || j < n) {

            int val;
            if (i < m && (j >= n || nums1[i] < nums2[j])) {
                val = nums1[i];
                i++;
            } else {
                val = nums2[j];
                j++;
            }
            if (!Odd) {
                if (count == size/2 - 1) req1 = val;
                if (count == size/2) req2 = val;
            } else {
                if (count == size/2) med = val;
            }

            count++;
        }

        if (!Odd) {
            med = (req1 + req2) / 2.0;
        }

        return med;
    }
};
