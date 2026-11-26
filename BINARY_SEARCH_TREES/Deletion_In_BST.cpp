#include <iostream>
#include <vector>

using namespace std;

class TreeNode
{
public:
    int val;
    TreeNode *left;
    TreeNode *right;

    TreeNode(int val)
    {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};

TreeNode *InPredecessor(TreeNode *root, int key)
{
    if (root == NULL)
        return NULL;
    TreeNode *prev = root->left;
    while (prev->right != NULL)
        prev = prev->right;
    return prev;
}
TreeNode *InSuccessor(TreeNode *root, int key)
{
    if (root == NULL)
        return root;
    TreeNode *next = root->right;
    while (next->left != NULL)
        next = next->left;
    return next;
}

TreeNode *deleteNode(TreeNode *root, int key)
{

    /*Find the inorder successor (smallest element in the right subtree).
      Replace the node's value with the Predecessor's value.
      Delete the original Predecessor node from the Right Subtree (RST).*/
    if (root == NULL)
        return NULL;

    if (key > root->val)
        root->right = deleteNode(root->right, key);

    else if (key < root->val)
        root->left = deleteNode(root->left, key);

    else
    {
        // Case 1: Leaf node
        if (root->left == NULL && root->right == NULL)
        {
            delete root;
            return NULL;
        }

        // Case 2: Single child
        else if (root->left == NULL || root->right == NULL)
        {
            TreeNode *child = (root->left != NULL)
                                  ? root->left
                                  : root->right;
            delete root;
            return child;
        }

        // Case 3: Two children
        else
        {
            TreeNode *pred = InPredecessor(root, key);
            root->val = pred->val;
            root->left = deleteNode(root->left, pred->val);
        }
    }

    return root;
}

void insertIntoBST(TreeNode *root, int val)
{
    TreeNode *temp = new TreeNode(val);

    if (root == NULL)
        return;

    if (val > root->val)
    {
        if (root->right == NULL)
            root->right = temp;
        else
            insertIntoBST(root->right, val);
    }
    else
    {
        if (root->left == NULL)
            root->left = temp;
        else
            insertIntoBST(root->left, val);
    }
}
int main()
{
    TreeNode *root = new TreeNode(10);
    insertIntoBST(root, 5);
    insertIntoBST(root, 8);
    insertIntoBST(root, 2);
    insertIntoBST(root, 4);
    insertIntoBST(root, 3);
    insertIntoBST(root, 20);
    insertIntoBST(root, 15);
    insertIntoBST(root, 25);
    insertIntoBST(root, 12);
    insertIntoBST(root, 13);

    TreeNode *pre = InPredecessor(root, 10);
    TreeNode *suc = InSuccessor(root, 10);

    cout << pre->val << " " << suc->val << endl;
}