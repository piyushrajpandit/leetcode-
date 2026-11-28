





write in revision and notes 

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
class BSTIterator {
public:
    stack<TreeNode*> st;
    BSTIterator(TreeNode* root) {
        pushLeft(root);
    }
    void pushLeft(TreeNode* root){
        while(root != nullptr){
            st.push(root);
            root = root->left;
        }
    }
    
    int next() {
       TreeNode* node = st.top();
       st.pop();
       int ans = node->val;
       if(node->right != nullptr){
        pushLeft(node->right);
       }
       return ans;
    }
    
    bool hasNext() {
         return !st.empty();
    }
};

/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */






