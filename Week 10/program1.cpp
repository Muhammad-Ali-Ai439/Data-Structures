#include <iostream>
using namespace std;

struct BSTNode
{
    int data;
    BSTNode* left;
    BSTNode* right;
};

BSTNode* CreateNode(int data)
{
    BSTNode* newNode = new BSTNode;

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

int main()
{   int d;
	cout<<"Enter Node data: ";
	cin>>d;
    BSTNode* root = CreateNode(d);

    cout << "Node Data: " << root->data << endl;

    return 0;
}
