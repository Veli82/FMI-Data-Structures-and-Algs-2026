#include <iostream>
#include <queue>

struct node
{
    int data;
    std::vector<node*> children;
};


// example tree in main
//              1
//          /   |   \
//        2     3    4
//      / \   / | \   \
//     5  6  7  8  9   10


void dfs(node* elem)
{
    if (!elem) return;
    
    //std::cout << elem->data << ' '; //preorder
    for (node* el : elem->children)
        dfs(el);
    std::cout << elem->data << ' '; //postorder
    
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
        std::cout << elem->data << ' ';
        for (node* el : elem->children)
            q.push(el);
    }
    
}

//divides diff levels
void bfs1(node* root)
{
    if (!root) return;

    std::queue<node*> q;
    q.push(root);
    q.push(nullptr);  //nullptr means end of level

    while (!q.empty())
    {
        node* elem = q.front();
        q.pop();

        if (!elem)    //end of curr level
        {
            std::cout << '\n';
            if (q.empty())  break;    //no more levels
            q.push(nullptr);          //end for the next level
        }
        else
        {
            std::cout << elem->data << ' ';
            for (node* el : elem->children)
                q.push(el);
        }
    }
}

void free(node* elem)
{
    if (!elem) return;
    
    for (node* el : elem->children)
    free(el);
    delete elem;
    
}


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


    dfs(root);
    //bfs(root);

}