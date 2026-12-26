//Given a sorted array of distinct integers and a target value, return the index if the target is found. 
//If not, return the index where it would be if it were inserted in order.
//You must write an algorithm with O(log n) runtime complexity.

//Brute Force(Linear Search based) : TC : O(n), SC : O(1)
class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n = nums.size();
        int idx;
        for(int i = 0; i<n; i++){
            if(nums[i]>=target){
                idx = i;
                break;
            }
        }
        return idx;
    }
};

//---------------------------------------------------------------------------------------------------------------------------------------------------------------------
//Optimal Solution(Binary Search based) : TC : O(logn), SC : O(1)
class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n = nums.size();
        int low = 0;
        int idx = n;
        int high = n - 1;
        while(low<=high){
            int mid = low + (high - low) / 2;
            if(nums[mid] >= target){
                idx = mid;
                high = mid - 1;
            }
            else if(nums[mid]<target){
                low = mid + 1;
            }
        }
        return idx;
    }
};
 
