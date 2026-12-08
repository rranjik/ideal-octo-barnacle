class Solution {
public:
    string robotWithString(string s) {
        string res;
        string t;
        int nextpos = 0;
        while(nextpos<s.size()){
            char c = 'a';
            int pos = -1;
            bool found = false;
            while(!found){
                if((pos=s.find(c, nextpos))!=-1){
                    auto ss = s.substr(nextpos, pos-nextpos);
                    nextpos = pos+1;
                    //cout<<"found = "<<c<<" pos = "<<pos<<" ss = "<<ss<<" s = "<<s<<" t = "<<t<<endl;
                    //reverse(ss.begin(), ss.end());
                    while(!t.empty()&&(t.back()<=c)){
                        res+=t.back();
                        t.pop_back();
                    }
                    res+=c;
                    //while(!done&&!t.empty()&&(ss.size()&&t.back()<ss[0])){
                    //    res+=t.back();
                    //    t.pop_back();
                    //}
                    //t=ss+t;
                    t=t+ss;
                    found = true;
                }else{
                    c++;
                }
            }
        }
        reverse(t.begin(), t.end());
        return res+t;
    }
};
