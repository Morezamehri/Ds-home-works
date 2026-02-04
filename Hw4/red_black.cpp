#include <iostream>
#include <string>
#include <sstream>
using namespace std;

struct Node
{
    char color;
    int key;
    Node *left;
    Node *right;

    Node(int k, char c)
    {
        key = k;
        color = c;
        left = right = nullptr;
    }
};

Node *insert(Node *root, int key, char color)
{
    if (!root)
        return new Node(key, color);

    if (key < root->key)
        root->left = insert(root->left, key, color);
    else
        root->right = insert(root->right, key, color);

    return root;
}

bool dfs(Node *node)
{
    if (!node)
        return true;

    if (node->color == 'R')
    {
        if (node->left && node->left->color == 'R')
        {
            return false;
        }
        if (node->right && node->right->color == 'R')
        {
            return false;
        }
    }

    return dfs(node->left) && dfs(node->right);
}
int black_num(Node *node)
{
    if (node == nullptr)
    {
        return 1;
    }

    int leftBH = black_num(node->left);
    int rightBH = black_num(node->right);

    if (leftBH == -1 || rightBH == -1 || leftBH != rightBH)
        return -1;

    int add;
    if (node->color == 'B')
    {
        add = 1;
    }
    else
    {
        add = 0;
    }

    return leftBH + add;
}
bool checkRB(Node *root)
{
    if (!root)
    {
        return true;
    }
    if (root->color == 'R')
    {
        return false;
    }
    return dfs(root);
}

int main()
{
    Node *root = nullptr;
    string s;
    getline(cin, s);

    string token;
    stringstream ss(s);
    while (getline(ss, token, ','))
    {
        int p = token.find('(');
        int key = stoi(token.substr(0, p));
        char color = token[p + 1];

        root = insert(root, key, color);
    }

    if (root->color == 'R')
    {
        cout << "False";
        return 0;
    }

    if (black_num(root) == -1)
    {
        cout << "False";
        return 0;
    }

    if (checkRB(root))
    {
        cout << "True";
    }
    else
    {
        cout << "False";
    }

    return 0;
}
