#include<stdio.h>
#include<stdbool.h>

struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};

bool check(struct TreeNode* root, int target) {
    if(root == NULL){
        return true;
    }else if(root->val != target){
        return false;
    }else{
        return check(root->left, target) && check(root->right, target);
    }
}

bool isUnivalTree(struct TreeNode* root) {
    if(root == NULL) return NULL;
    return check(root, root->val);
}

int main(){

    return 0;

}//end of main