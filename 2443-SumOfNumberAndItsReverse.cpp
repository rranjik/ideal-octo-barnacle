class Solution {
public:
    int rev(int num){
        int res = 0;
        while(num){
            res*=10;
            res+=(num%10);
            num/=10;
        }
        return res;
    }
    int k;
    bool sumOfNumberAndReverse(int num) {
        auto ss = to_string(num);
        k = ss.size();
        for(int i = num/2; i<=num; i++){
            if(i+rev(i)==num) return true;
        }
        return false;
    }
};
