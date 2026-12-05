class Solution {
public:
    int halveArray(vector<int>& nums) {
        priority_queue<double> q;
        double sum = 0;
        for(const auto& c : nums){
            sum += c;
            q.push(c);
        }
        auto rsum = sum/2;
        int res = 0;
        //cout<<"rsum = "<<rsum<<" sum = "<<sum<<endl;
        while(sum>rsum){
            //cout<<"rsum = "<<rsum<<" sum = "<<sum<<endl;
            auto f = q.top(); q.pop();
            //cout<<"f = "<<f<<endl;
            sum-=f/2;
            q.push(f/2);
            res++;
        }
        return res;
    }
};
