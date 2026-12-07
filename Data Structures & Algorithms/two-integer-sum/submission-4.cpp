class Solution {
   public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,vector<int>> mp;

        for(int i=0; i<nums.size(); i++){
            mp[nums[i]].push_back(i);
        }

        for(int i=0; i<nums.size(); i++){
            int complement = target -nums[i];

            if(mp.find(complement)!=mp.end()){
                if(complement == nums[i]){
                    if(mp[complement].size()>=2){
                        return {mp[complement][0],mp[complement][1]};
                    }
                    else continue;
                }
                else return {mp[nums[i]][0],mp[complement][0]};
            }
        }

        return {};
    }
};
