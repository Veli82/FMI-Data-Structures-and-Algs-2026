#include <iostream>
#include <vector>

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

void toArr(Node* node, std::vector<int>& arr)
{
    if (!node) return;
    toArr(node->left,arr);
    arr.push_back(node->value);
    toArr(node->right,arr);
}

Node* toBalancedBST(const std::vector<int>& arr)
{
    Node* root;
    toBalancedBSTHelper(root,arr,0,arr.size()-1);
    return root;
}

void toBalancedBSTHelper(Node*& node, const std::vector<int>& arr, int l, int r)
{
    if (l > r) return;
    int mid = l + (r+l)/2;
    node = new Node(arr[mid]);
    toBalancedBSTHelper(node->left, arr, l, mid-1);
    toBalancedBSTHelper(node->right, arr, mid+1, r);
}

int main()
{
    std::vector<int> arr;
        Node* root = new Node(8,
    new Node(3,
        new Node(1),
        new Node(6)),
    new Node(10,
        new Node(9),
        new Node(14)));

    toArr(root,arr);
    Node* Balroot = toBalancedBST(arr);
}