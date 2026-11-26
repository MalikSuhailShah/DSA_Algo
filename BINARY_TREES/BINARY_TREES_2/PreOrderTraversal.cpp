#include <iostream>
#include <stack>
#include <vector>
#include <algorithm>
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
void DisplayPreorder(TreeNode *root)
{
    if (root == NULL)
        return;
    cout << root->val << " ";
    DisplayPreorder(root->left);
    DisplayPreorder(root->right);
}

void DisplayPreOrderIterative(TreeNode *root, vector<int> & ans)
{
    
    stack<TreeNode *> st;
    if (root != NULL)
        st.push(root);

    while (st.size())
    {
        TreeNode *temp = st.top();
        st.pop();
        ans.push_back(temp -> val);

        TreeNode *p = temp->left;

        TreeNode *q = temp->right;

        if (q != NULL)
            st.push(q);
        if (p != NULL)
            st.push(p);
    }
}


void DisplayPostOrderIterative(TreeNode *root, vector<int> & ans)
{
    
    stack<TreeNode *> st;
    if (root != NULL)
        st.push(root);

    while (st.size())
    {
        TreeNode *temp = st.top();
        st.pop();
        ans.push_back(temp -> val);

        TreeNode *p = temp->left;

        TreeNode *q = temp->right;

        if (p != NULL)
            st.push(p);
         if (q != NULL)
            st.push(q);
    }

    reverse(ans.begin(), ans.end());
}

void DisplayInOrderIterative(TreeNode *root, vector<int> & ans)
{
    TreeNode* node = root;
    stack<TreeNode *> st;
  

    while (node != NULL or st.size())// basically this loop runs when node is not null and atleast one node is present in stack
    {
        if(node != NULL){
            st.push(node);
            node = node -> left;
        }
        else{
            if(node == NULL and st.size()==0) return;// we have traversed the complete tree 

            TreeNode* temp = st.top();
            st.pop();

            ans.push_back(temp -> val);

            node = temp -> right;
        }
    }
}


int main()
{
    TreeNode *a = new TreeNode(1);
    TreeNode *b = new TreeNode(2);
    TreeNode *c = new TreeNode(3);
    TreeNode *d = new TreeNode(4);
    TreeNode *e = new TreeNode(5);
    TreeNode *f = new TreeNode(6);
    TreeNode *g = new TreeNode(7);

    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;
    c->left = f;
    c->right = g;

    DisplayPreorder(a);
}