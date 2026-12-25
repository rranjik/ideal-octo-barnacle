class Solution {
public:
    bool find(int b, int n){
        vector<int> v;
        while(n){
            auto r = n%b;
            n/=b;
            v.push_back(r);
        }
        cout<<n<<" in base "<<b<<" ";
        for(const auto& x : v){
            cout<<x<<" ";
        }
        cout<<endl;
        for(int i = 0, j = v.size()-1; i<v.size()/2; i++, j--){
            if(v[i]!=v[j]) return false;
        }
        return true;
    }
    bool isStrictlyPalindromic(int n) {
        for(int i = 2; i<=n-2; i++){
            if(!find(i, n)) return false;
        }
        return true;
    }
};
