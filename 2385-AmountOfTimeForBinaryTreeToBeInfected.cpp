/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    unordered_map<TreeNode*, vector<TreeNode*>> m;
    TreeNode* x;
    void dfs(TreeNode* t, TreeNode* p){
        if(!t) return; 
        if(t->val==s) x = t;
        dfs(t->left, t);
        dfs(t->right, t);
        if(t->left)
            m[t].push_back(t->left);
        if(t->right)
            m[t].push_back(t->right);
        if(p)
            m[t].push_back(p);
    }
    unordered_set<TreeNode*> seen;
    int s;
    int res = 0;
    void dfs2(TreeNode* p, int d){
        //cout<<"at x = "<<p->val<<" d = "<<d<<endl;
        res = max(res, d);
        for(const auto& v : m[p]){
            if(seen.find(v)==seen.end()){
                //cout<<p->val<<"->"<<v->val<<endl;
                seen.insert(v);
                dfs2(v, d+1);
            }
        }
    }
    int amountOfTime(TreeNode* root, int start) {
        s = start;
        dfs(root, nullptr);
        //for(const auto& [x, v]:m){
        //    for(const auto& b : v){
        //        cout<<x->val<<"->"<<b->val<<endl;
        //    }
        //}
        seen.insert(x);
        dfs2(x, 0);
        return res;
    }
};
