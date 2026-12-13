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
    int maxDepth(TreeNode* root) {

        if(root == NULL) return 0 ; 
        return 1 + max( maxDepth(root->right) , maxDepth(root->left)) ;
        
    }
};

/*


    int maxDepth(TreeNode* root) {

        if(root == NULL) return 0 ;   

        queue<TreeNode*>q ;
        q.push(root) ;
        int depth = 0 ;
        

        while(!q.empty()){

            int sz = q.size();

            while(sz--){
             TreeNode* cur = q.front() ;q.pop() ;             

              if(cur->left != NULL){
                q.push(cur->left);
               }
              if(cur->right != NULL){
                q.push(cur->right);
               }
            }

            depth++ ;

        }
        return depth;
        
    }
};*/