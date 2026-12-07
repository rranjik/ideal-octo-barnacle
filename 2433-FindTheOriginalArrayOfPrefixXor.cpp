class Solution {
public:
    vector<int> findArray(vector<int>& pref) {
        int n = pref.size();
        vector<int> res(n);
        res[0] = pref[0];
        int xr = res[0];
        for(int i = 1; i<n; i++){
            res[i] = xr^pref[i];
            xr = xr^res[i];
        }
        return res;
    }
};
