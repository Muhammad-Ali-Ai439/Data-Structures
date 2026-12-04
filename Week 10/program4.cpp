#include <iostream>
using namespace std;
struct BSTNode // Muhammad Ali 73051
{
    int data;
    BSTNode *left;
    BSTNode *right;
};
BSTNode *CreateNode(int data)
{
    BSTNode *newNode = new BSTNode; // Muhammad Ali 73051
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}
BSTNode *Insert(BSTNode *root, int data) // Muhammad Ali 73051
{
    if (root == NULL)
    {
        root = CreateNode(data);
    }
    else if (data < root->data)
    {
        root->left = Insert(root->left, data);
    }
    else if (data > root->data)
    {
        root->right = Insert(root->right, data); // Muhammad Ali 73051
    }
    return root;
}
void Inorder(BSTNode *root)
{
    if (root != NULL)
    {
        Inorder(root->left);
        cout << root->data << " "; // Muhammad Ali 73051
        Inorder(root->right);
    }
}
void Preorder(BSTNode *root)
{
    if (root != NULL)
    {
        cout << root->data << " "; // Muhammad Ali 73051
        Preorder(root->left);
        Preorder(root->right);
    }
}
void Postorder(BSTNode *root)
{
    if (root != NULL) // Muhammad Ali 73051
    {
        Postorder(root->left);
        Postorder(root->right);
        cout << root->data << " ";
    }
}
int main()
{
    int n, d; // Muhammad Ali 73051
    cout << "Enter number of nodes you want to enter: ";
    cin >> n;
    BSTNode *root = NULL;
    for (int i = 0; i < n; i++)
    {
        cout << "Enter data for node " << i + 1 << ": ";
        cin >> d;
        root = Insert(root, d); // Muhammad Ali 73051
    }
    cout << "BST Inorder Traversal: ";
    Inorder(root);
    cout << "\nBST Preorder Traversal: ";
    Preorder(root);
    cout << "\nBST Postorder Traversal: ";
    Postorder(root); // Muhammad Ali 73051
    return 0;
}