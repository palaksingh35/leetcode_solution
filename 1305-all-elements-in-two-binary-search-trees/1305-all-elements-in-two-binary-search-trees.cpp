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
    void inorder(TreeNode* root, vector<int>& ans){
        if(root==NULL){
            return;
        }
        inorder(root->left, ans);
        ans.push_back(root->val);
        
        inorder(root->right,ans);
    }

public:
    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        vector<int>ans;
        vector<int>bst1, bst2;
        inorder(root1,bst1);
        inorder(root2,bst2);
         int i = 0, j = 0;

        // Merge 
        while (i < bst1.size() && j < bst2.size()) {
            if (bst1[i] <= bst2[j]) {
                ans.push_back(bst1[i]);
                i++;
            }
            else {
                ans.push_back(bst2[j]);
                j++;
            }
        }
        while (i < bst1.size()) {
            ans.push_back(bst1[i]);
            i++;
        }

        while (j < bst2.size()) {
            ans.push_back(bst2[j]);
            j++;
        }

        return ans;
    

    }
};