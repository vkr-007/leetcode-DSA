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
void  helper(TreeNode* root, int x, int y,int p,int d,int &px,int &py,int &qx,int &qy){
    if(root==NULL)return;
    if(root->val==x){
        px=p;
        qx=d;
    }
    if(root->val==y){
        py=p;
        qy=d;
    }
     helper(root->left,x,y,root->val,d+1,px,py,qx,qy);
     helper(root->right,x,y,root->val,d+1,px,py,qx,qy);
      
}
    bool isCousins(TreeNode* root, int x, int y) {
        int px=-1,py=-1; 
        int qx=-1,qy=-1;
        helper(root,x,y,-1,0,px,py,qx,qy);
        return px!=py && qx==qy;
    }
};