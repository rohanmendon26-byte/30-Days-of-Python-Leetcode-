class Solution {
public:
   vector<vector<int>>ans;
   vector<int>temp;

   void solve(int ind,vector<int>&nums){
    ans.push_back(temp);

    for(int i=ind;i<nums.size();i++){
        temp.push_back(nums[i]);

        solve(i+1,nums);

        temp.pop_back();
    }
   }
    vector<vector<int>> subsets(vector<int>& nums) {
        solve(0,nums);
         return ans;
    }
};