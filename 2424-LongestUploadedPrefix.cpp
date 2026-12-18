class LUPrefix {
public:
    vector<int> v;
    int lp = 0;
    LUPrefix(int n) {
        v = vector<int>(n+1);
    }
    
    void upload(int video) {
        v[video] = 1;
        while(lp+1<v.size()&&v[lp+1]==1){
            lp++;
        }
    }
    
    int longest() {
        return lp;
    }
};

/**
 * Your LUPrefix object will be instantiated and called as such:
 * LUPrefix* obj = new LUPrefix(n);
 * obj->upload(video);
 * int param_2 = obj->longest();
 */
