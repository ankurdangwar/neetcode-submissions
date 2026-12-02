class Solution {
public:
    int BS(vector<int>& nums,int target,int low,int high){
     while(low<=high){
        int mid=low+(high-low)/2;
        if(target==nums[mid]){
            return mid;
        }else if(nums[mid]<target){
            low=mid+1;
        }else{
            high=mid-1;
        }
     }
        return -1;
     
    }
    int search(vector<int>& nums, int target) {
        int low=0;
        int high=nums.size()-1;
        while(low<high){
          int mid=low+(high-low)/2;
          if(nums[mid]>nums[high]){
            low=mid+1;
          }
          else{
            high=mid;
          }
        }
        int priority=low;
        int answer=BS(nums,target,priority,nums.size()-1);
        if(answer!=-1){
            return answer;
        }

        return BS(nums,target,0,priority-1);
    }
};
