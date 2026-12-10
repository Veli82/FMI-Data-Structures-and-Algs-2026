#include <iostream>

class Node
{
public:
    int value;
    Node* left;
    Node* right;

    Node() : value(0), left(nullptr), right(nullptr) {}
    Node(int val) : value(val), left(nullptr), right(nullptr) {}
    Node(int val, Node* l, Node* r) : value(val), left(l), right(r) {}
};

bool isBST(Node* root)
{
    if (root->left && root->left->value > root->value) return false;
    if (root->right && root->right->value < root->value) return false;
    bool rsub = root->right ? isBST(root->right) : true;
    bool lsub = root->left ? isBST(root->left) : true;
    return rsub && lsub;
}

bool find(Node* root, int target)
{
    if (!root) return false;
    if (root->value == target) return true;
    if (root->value < target) return find(root->right, target);
    else return find(root->left, target);
}


void insert(Node*& root, int el)
{
    if (!root)
    {
        root = new Node(el);
        return;
    }
    if (root->value < el) insert(root->right, el);
    else if (root->value > el)  insert(root->left, el);
}


Node* get_min(Node*& n)
{
    if (n->left) return get_min(n->left);
    //if min el is reached
    Node* temp = n;
    n = n->right;
    return temp;
}

bool remove(Node*& n, int el)
{
    if (!n) return false;

    if (el < n->value)  return remove(n->left, el);
    if (el > n->value)  return remove(n->right, el);

    //if (n->value == el)
    Node* to_delete = n;

    if (!n->left) n = n->right;
    else if (!n->right) n = n->left;
    else
    {
        Node* m = get_min(n->right);
        //or get_max(n->left)
        m->left = n->left;
        m->right = n->right;
        n = m;
    }
    delete to_delete;
    return true;
}

int  main()
{
    Node* root = new Node(8,
    new Node(3,
        new Node(1),
        new Node(6)),
    new Node(10,
        new Node(9),
        new Node(14)));

    std::cout << find(root,2);
}