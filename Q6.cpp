// Q6. Given a binary tree (not a binary search tree), check whether
// the tree contains any duplicate node values using a hash set.
// Output: "Duplicates Found" or "No Duplicates"

#include<iostream>
#include<unordered_set>
using namespace std;

class Node
{
public:
    int data;
    Node* left;
    Node* right;

    Node(int val)
    {
        data=val;
        left=NULL;
        right=NULL;
    }
};

void checkDuplicate(Node* root,unordered_set<int>& s,bool& found)
{
    if(root==NULL)
    {
        return;
    }

    if(s.find(root->data)!=s.end())
    {
        found=true;
        return;
    }

    s.insert(root->data);

    checkDuplicate(root->left,s,found);
    checkDuplicate(root->right,s,found);
}

int main()
{
    Node* root=new Node(10);
    root->left=new Node(20);
    root->right=new Node(30);
    root->left->left=new Node(40);
    root->left->right=new Node(20);

    unordered_set<int> s;
    bool found=false;

    checkDuplicate(root,s,found);

    if(found)
    {
        cout<<"Duplicates Found";
    }
    else
    {
        cout<<"No Duplicates";
    }

    return 0;
}