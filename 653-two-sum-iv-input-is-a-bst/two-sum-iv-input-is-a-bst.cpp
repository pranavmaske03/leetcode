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
    vector<int> arr;

    void Inorder(TreeNode* root) {
        if(root == nullptr)
            return;    
        Inorder(root->left);
        arr.push_back(root->val);
        Inorder(root->right);
    }

    bool findTarget(TreeNode* root, int k) {
        Inorder(root);

        int left = 0, right = arr.size() - 1;

        while(left < right) {
            if(arr[left] + arr[right] ==  k) {
                return true;
            }

            if(arr[left] + arr[right] < k) {
                left++;
            } else {
                right--;
            }
        }
        return false;
    }
};