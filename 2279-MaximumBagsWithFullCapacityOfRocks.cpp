class Solution {
public:
    int maximumBags(vector<int>& capacity, vector<int>& rocks, int extraRocks) {
        int n = capacity.size();
        vector<int> l(n);
        for(int i = 0; i<n; i++){
            l[i] = capacity[i]-rocks[i];
        }
        sort(l.begin(), l.end());
        int res = 0;
        for(int i =0; i<l.size(); i++){
            if(l[i]<=extraRocks){
                extraRocks-=l[i];
                res++;
            }else{
                break;
            }
        }
        return res;
    }
};
