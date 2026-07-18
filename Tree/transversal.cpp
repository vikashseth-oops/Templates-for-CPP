// preorder transversal
// #include<
void preorder(Treenode *root)
{
    if (root == nullptr)
        return;

    cout << root->val << " ";
    preorder(root->left);
    preorder(root->right);
}
// TC - O(n)
// SC - O(n)

// postorder transversal
void postorder(Treenode *root)
{
    if (root == nullptr)
        return;

    preorder(root->left);
    preorder(root->right);
    cout << root->val << " ";
}

// inorder transversal
void inorder(Treenode *root)
{
    if (root == nullptr)
        return;

    preorder(root->left);
    cout << root->val << " ";
    preorder(root->right);
}

vector<vector<int>> bfs(Treenode * root){
    vector<vector<int>> ans;
    if(root == nullptr) return ans;
    queue<Treenode *> q;
    q.push(root);
    while(!q.empty()){
        int size = q.size();
        vector<int> level;
        for(int i = 0; i < size; i++){
            Treenode * node = q.front();
            q.pop();
            if(node->left != nullptr)
                q.push(node->left);
            if(node->right != nullptr)
                q.push(node->right);

            level.push_back(node->val);
            
        }
        ans.push_back(level);

    }
    return ans;
}
// TC- O(n)
// SC- O(n)