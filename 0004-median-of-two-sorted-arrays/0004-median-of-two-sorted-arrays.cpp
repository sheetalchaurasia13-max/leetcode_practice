class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {

        if (nums1.size() > nums2.size())
            return findMedianSortedArrays(nums2, nums1);

        int m = nums1.size();
        int n = nums2.size();

        int low = 0, high = m;

        while (low <= high) {

            int cut1 = low + (high - low) / 2;
            int cut2 = (m + n + 1) / 2 - cut1;

            int l1 = (cut1 == 0) ? INT_MIN : nums1[cut1 - 1];
            int r1 = (cut1 == m) ? INT_MAX : nums1[cut1];

            int l2 = (cut2 == 0) ? INT_MIN : nums2[cut2 - 1];
            int r2 = (cut2 == n) ? INT_MAX : nums2[cut2];

            if (l1 <= r2 && l2 <= r1) {

                if ((m + n) % 2 == 0) {
                    return (max(l1, l2) + min(r1, r2)) / 2.0;
                }

                return max(l1, l2);
            }

            else if (l1 > r2) {
                high = cut1 - 1;
            }

            else {
                low = cut1 + 1;
            }
        }

        return 0.0;
    }
};


/*class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {

        int m = nums1.size() , n = nums2.size() ;

        int i = 0 , j = 0 ;

        vector<int> ans(m+n);

        int k = 0 ;
// staore the max and min
        while(i < m && j < n){

            if(nums1[i] <= nums2[j]){
                ans[k++] = nums1[i++];
            }

            else if(nums1[i] > nums2[j]){
                ans[k++] = nums2[j++];
            }

         
        }
// handles the remaining element 
        while( i < m){
            ans[k++] = nums1[i++];
        }

         while( j < n){
            ans[k++] = nums2[j++];
        }

        // check 
        int mid = (m+n)/2 ; // 4/2=2

        double median = 0 ;

        if ((m+n) % 2 == 0 ){

            median  = (ans[mid-1] + ans[mid])/2.0;

        }
        else {
            median  = ans[mid];
        }

        return median  ;
        
    }
};*/ 