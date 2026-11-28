class Solution {
public:
    unordered_map<int, int> inIndex; // value -> index in inorder
    int postPos;

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        for (int i = 0; i < inorder.size(); ++i) {
            inIndex[inorder[i]] = i;
        }
        postPos = (int)postorder.size() - 1;
        return build(postorder, 0, (int)inorder.size() - 1);
    }

    TreeNode* build(vector<int>& postorder, int inLeft, int inRight) {
        if (inLeft > inRight) return nullptr;

        int rootVal = postorder[postPos--];
        TreeNode* root = new TreeNode(rootVal);

        int mid = inIndex[rootVal];

        // IMPORTANT: build right subtree first (because we're moving backward in postorder)
        root->right = build(postorder, mid + 1, inRight);
        root->left  = build(postorder, inLeft, mid - 1);

        return root;
    }
};