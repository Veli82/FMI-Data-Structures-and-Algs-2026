#include <iostream>
#include <string>

struct Node {
    char value;
    Node* prev;
    Node* next;

    Node() : value(0), prev(nullptr), next(nullptr) {}
    Node(char x) : value(x),  prev(nullptr), next(nullptr) {}
    Node(char x, Node* prev, Node* next) : value(x), prev(prev), next(next) {}
};

void insertAfter(Node*& tail, Node* pos, char val)
{
    if (!pos) return;
    Node* newEl = new Node(val, pos, pos->next);
    pos->next = newEl;
    if (newEl->next) newEl->next->prev = newEl;
    if (pos == tail) tail = newEl;
}

void deleteAfter(Node*& tail, Node* pos)
{
    if (!pos || !pos->next) return;
    Node* toDelete = pos->next;

    if (!toDelete->next)
    {
        pos->next = nullptr;
        tail = pos;
    }
    else
    {
        pos->next = toDelete->next;
        pos->next->prev = pos;
    }

    delete toDelete;
}

void push_back(Node*& head, Node*& tail, char val)
{
    Node* newEl = new Node(val);
    newEl->prev = tail;
    if (tail) tail->next = newEl;
    else head = newEl;
    tail = newEl;
}


void toList(const std::string& str, Node*& head, Node*& tail)
{
    for (char c : str)
    {
        if (c != ' ' && c != '\t' && c != '\n')
            push_back(head,tail,c);
    }
}

Node* edit(Node*& head, Node*& tail)
{
    if (!head) return head;
    std::string cmd;
    std::string imput;
    Node* sentinel = new Node(0, nullptr, head);    
    Node* cursor = sentinel;
    head->prev = sentinel;
    do
    {
        std::cin >> cmd;
        if (cmd == "add")
        {
            char c;
            std::cin >> c;
            insertAfter(tail, cursor, c);

        }
        else if (cmd == "delete")
        {
            deleteAfter(tail,cursor);
        }
        else if (cmd == "move")
        {
            char c;
            std::cin >> c;
            if (c == 'l')
            {
                if (!cursor->prev) cursor = tail;
                else cursor = cursor->prev;
            }
            else if (c == 'r')
            {
                if (!cursor->next) cursor = sentinel;
                else cursor = cursor->next;
            }
            else
            {
                throw std::runtime_error("invalid input");
            }
        }

    } while (cmd != "done");
    
    head = sentinel->next;
    head->prev = nullptr;
    delete sentinel;

    return head;
}

int solve(Node* head)
{
    //shunting yard
}



int main()
{
    Node* head;
    Node* tail;
}