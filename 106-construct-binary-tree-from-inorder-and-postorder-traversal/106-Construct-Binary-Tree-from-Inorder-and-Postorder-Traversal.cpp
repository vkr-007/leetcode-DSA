
class Solution {
public:
    TreeNode* build(vector<int>& in, int inlo, int inhi,
                    vector<int>& po, int polo, int pohi) {

        if(polo > pohi) return nullptr;

        TreeNode* root = new TreeNode(po[pohi]);

        if(polo == pohi) return root;

        int i = inlo;

        while(i <= inhi) {
            if(in[i] == po[pohi]) break;
            i++;
        }

        int left = i - inlo;

        root->left = build(in, inlo, i - 1,
                           po, polo, polo + left - 1);

        root->right = build(in, i + 1, inhi,
                            po, polo + left, pohi - 1);

        return root;
    }

    TreeNode* buildTree(vector<int>& in, vector<int>& po) {
        int n = in.size() - 1;
        return build(in, 0, n, po, 0, n);
    }
};
