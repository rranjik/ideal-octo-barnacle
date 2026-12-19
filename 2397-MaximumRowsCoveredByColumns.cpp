class Solution {
public:
    int maximumRows(vector<vector<int>>& m, int numSelect) {
        int n = m[0].size();
        int res = 0;
        for(int i = 0; i<1<<n;i++){
            bitset<32> b(i); 
            if(b.count()!=numSelect) continue;
            int nc = 0;
            for(int i = 0; i<m.size(); i++){
                bool covered = true;
                for(int j = 0; j<n; j++){
                    if(m[i][j]==0) continue;
                    if(b[j]==0) {
                        covered = false;
                        break;
                    }
                }
                if(covered){
                    nc++;
                }
            }
            res = max(res, nc);
        }
        return res;
    }
};
