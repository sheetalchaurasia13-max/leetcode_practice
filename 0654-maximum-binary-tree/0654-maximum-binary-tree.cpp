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

TreeNode* mergesort(vector<int>& nums , int l ,int r ){
    // base 
    if( l > r ) return NULL ;

    int pi = part(nums , l , r );// 6

    TreeNode* root = new TreeNode(nums[pi]); 
 
    root->left = mergesort(nums ,l , pi-1);
    root->right = mergesort(nums , pi+1 , r);
    return root ;

}

int part(vector<int>& nums , int l , int r){
    int pi = l ;
    int mx = nums[l] ;

    for(int i = l+1 ; i<=r ; i++){

        if(mx < nums[i]) {
            mx = nums[i];
            pi = i;
        }
    }
    return pi ;
}


    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        //  find the max element 

     if(nums.empty()) return NULL ;

        return mergesort(nums , 0 , static_cast<int>(nums.size()) - 1) ;

    }
};