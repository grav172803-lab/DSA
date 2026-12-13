#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Convert Preorder array -> BST in O(n)
struct Node* buildFromPreorder(int pre[], int* index, int min, int max, int n) {
    if (*index >= n) {
        return NULL;
    }

    int val = pre[*index];
    if (val < min || val > max) {
        return NULL;
    }

    (*index)++;
    struct Node* root = createNode(val);
    root->left = buildFromPreorder(pre, index, min, val - 1, n);
    root->right = buildFromPreorder(pre, index, val + 1, max, n);

    return root;
}

// Convert Postorder array -> BST in O(n)
struct Node* buildFromPostorder(int post[], int* index, int min, int max) {
    if (*index < 0) {
        return NULL;
    }

    int val = post[*index];
    if (val < min || val > max) {
        return NULL;
    }

    (*index)--;
    struct Node* root = createNode(val);
    // Build right subtree before left subtree when reading postorder backwards
    root->right = buildFromPostorder(post, index, val + 1, max);
    root->left = buildFromPostorder(post, index, min, val - 1);

    return root;
}

// Traversals: BST -> Preorder, Inorder, Postorder
void preorder(struct Node* root) {
    if (root == NULL) return;
    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

void inorder(struct Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

void postorder(struct Node* root) {
    if (root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

int main() {
    // 1. Convert Preorder to BST, then print Inorder & Postorder
    int pre[] = {50, 30, 20, 40, 70, 60, 80};
    int n = sizeof(pre) / sizeof(pre[0]);
    int preIndex = 0;

    struct Node* rootFromPre = buildFromPreorder(pre, &preIndex, INT_MIN, INT_MAX, n);

    printf("From Preorder:\n");
    printf("  Inorder:   "); inorder(rootFromPre); printf("\n");
    printf("  Postorder: "); postorder(rootFromPre); printf("\n\n");

    // 2. Convert Postorder to BST, then print Inorder & Preorder
    int post[] = {20, 40, 30, 60, 80, 70, 50};
    int postIndex = n - 1;

    struct Node* rootFromPost = buildFromPostorder(post, &postIndex, INT_MIN, INT_MAX);

    printf("From Postorder:\n");
    printf("  Inorder:   "); inorder(rootFromPost); printf("\n");
    printf("  Preorder:  "); preorder(rootFromPost); printf("\n");

    return 0;
}