class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int m=nums1.size();
        int n = nums2.size();
         int answer=-1;
        int length=m+n;
        vector<int> merged(length);
        merge(nums1.begin(),nums1.end(),nums2.begin(),nums2.end(),merged.begin());
        if(length%2 !=0){
            return merged[(length/2)];
        }else{
            int o =(length/2)-1;
            int p=o+1;
            return double(merged[o]+merged[p])/2.0;
        }
    }
};
