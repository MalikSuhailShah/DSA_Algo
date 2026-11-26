#include<iostream>
#include<vector>
using namespace std;

class TreeNode{
    public:
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode (int val){
        this -> val = val;
        this -> left = NULL;
        this -> right = NULL;
    }
};
void MorrisTraversal(TreeNode* root, vector<int>& ans)
{
    TreeNode* curr = root;

    while(curr)
    {
        if(curr->left)
        {
            TreeNode* pred = curr->left;

            while(pred->right && pred->right != curr)
                pred = pred->right;

            if(pred->right == NULL)
            {
                pred->right = curr;
                curr = curr->left;
            }
            else
            {
                ans.push_back(curr->val);

                pred->right = NULL;
                curr = curr->right;
            }
        }
        else
        {
            ans.push_back(curr->val);
            curr = curr->right;
        }
    }
}

int main (){

}