class Solution {
public:
    int countDistinctIntegers(vector<int>& nums) {
        unordered_set<string> s;
        for(int i = 0; i<nums.size(); i++){
            auto ss = to_string(nums[i]);
            s.insert(ss);
            reverse(ss.begin(), ss.end());
            stoi(ss);
            auto rn = stoi(ss);
            auto rs = to_string(rn);
            s.insert(rs);
        }
        return s.size();
    }
};
