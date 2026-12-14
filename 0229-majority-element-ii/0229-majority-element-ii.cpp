class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size()/3;
        vector<int> ans;
        unordered_map<int , int> freq;
        for(int i = 0 ; i<nums.size() ; i++){
            freq[nums[i]]++;
        }
        for(auto i : freq){
            if(i.second>n){
                ans.push_back(i.first);
            }
        }
        return ans;
    }
};