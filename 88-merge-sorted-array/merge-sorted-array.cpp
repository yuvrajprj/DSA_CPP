class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int> nums(m+n);
		int p = 0; int p1 = 0; int p2 = 0;
		while(p < m+n && p1 < m && p2 < n){
			if(p < m+n && p1 < m && p2 < n && nums1[p1] <= nums2[p2]){
				nums[p++] = nums1[p1++];
			}
			if(p < m+n && p1 < m && p2 < n && nums1[p1] > nums2[p2]){
				nums[p++] = nums2[p2++];
			}
		}
		if(p1 < m){
			while(p1 < m) nums[p++] = nums1[p1++];
		}else{
			while(p2 < n) nums[p++] = nums2[p2++];
		}
		nums1 = nums;
    }
};