class Solution {
public:
    int BS(vector<int>& nums,int target,int size,int low){
        int high=size;
        int mid=low+(high-low)/2;
        if(low>high){
            return -1;
        }
        if(nums[mid]==target){
            return mid;
        }
        if(nums[mid]>target){
            high=mid-1;
        }
        if(nums[mid]<target){
            low=mid+1;
        }
        return BS(nums,target,high,low);
    }
    int search(vector<int>& nums, int target) {
        int size=nums.size()-1;
        int low=0;
       return BS(nums,target,size,low);
    }
};
