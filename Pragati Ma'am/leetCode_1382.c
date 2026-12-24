#include<stdio.h>

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};

void inorder(struct TreeNode* root, struct TreeNode** node, int* count){
    if(root == NULL)
        return;
    
    inorder(root->left, node, count);
    node[(*count)++] = root;
    inorder(root->right, node, count);
}

struct TreeNode* build(struct TreeNode** nodes, int left, int right) { 
    if (left > right) 
        return NULL; 
    
    int mid = left + (right - left) / 2; 
    nodes[mid]->left = build(nodes, left, mid - 1);
    nodes[mid]->right = build(nodes, mid + 1, right);
    return nodes[mid];
}

struct TreeNode* balanceBST(struct TreeNode* root) {
    struct TreeNode* nodes[10000]; 
    int count = 0; 
    inorder(root, nodes, &count); 
    return build(nodes, 0, count - 1);
}