#include <iostream>
#include <queue>

struct node
{
    int data;
    std::vector<node*> children;
};

void dfs(node* elem)    //preorder
{
    if (!elem) return;
    std::cout << elem->data << ' '; //process
    for (node* el : elem->children)
        dfs(el);
}

void bfs(node* root)
{
    if (!root) return;
    std::queue<node*> q;
    q.push(root);

    while (!q.empty())
    {
        node* elem = q.front();
        q.pop();
        std::cout << elem->data << ' '; //process
        for (node* el : elem->children)
            q.push(el);
    }
    
}

// example tree in main
//              1
//          /   |   \
//        2     3    4
//      / \   / | \   \
//     5  6  7  8  9   10


int main()
{
    node* root = new node{1, {
        new node{2, {
            new node{5, {}},
            new node{6, {}}
        }},
        new node{3, {
            new node{7, {}},
            new node{8, {}},
            new node{9, {}}
        }},
        new node{4, {
            new node{10, {}}
        }}
    }};


    //dfs(root);
    bfs(root);

}