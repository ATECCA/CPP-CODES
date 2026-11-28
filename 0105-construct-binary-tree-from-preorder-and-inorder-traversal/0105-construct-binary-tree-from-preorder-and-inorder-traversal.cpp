class Solution {
public:
    unordered_map<int, int> inIndex; // value -> index in inorder
    int prePos = 0;

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for (int i = 0; i < inorder.size(); ++i) {
            inIndex[inorder[i]] = i;
        }
        return build(preorder, 0, (int)inorder.size() - 1);
    }

    TreeNode* build(vector<int>& preorder, int inLeft, int inRight) {
        if (inLeft > inRight) return nullptr;

        int rootVal = preorder[prePos++];
        TreeNode* root = new TreeNode(rootVal);

        int mid = inIndex[rootVal];

        root->left = build(preorder, inLeft, mid - 1);
        root->right = build(preorder, mid + 1, inRight);

        return root;
    }
};