class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n =nums.size();
        int ans;
    
        for(int i=0; i< n; i++){
         while(nums[i] >= 1 && nums[i] <= n &&nums[i] != i + 1 &&
         nums[i] != nums[nums[i] - 1]){
             int correctIndex = nums[i] - 1;
             if(nums[i] != nums[correctIndex]){
             swap(nums[i], nums[correctIndex]);
        }
         }
        
        }
        for(int i = 0; i < n; i++) {
          if(nums[i] != i + 1) {
          return i + 1;
    }
}
        return n + 1;
    }
};