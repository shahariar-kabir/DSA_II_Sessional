#include <bits/stdc++.h>
using namespace std;
struct Node
{
    char ch;
    int freq;
    Node *left, *right;
    Node(char c, int f)
    {
        ch = c;
        freq = f;
        left = right = nullptr;
    }
};

struct compare
{
    bool operator()(Node *a, Node *b)
    {
        return a->freq > b->freq;
    }
};

int main()
{
    string text = "aaabbbcccccddeeef";
    map<char, int> mp;
    for (int i = 0; i < text.length(); i++)
    {
        if (text[i] != ' ')
        {
            mp[text[i]]++;
        }
    }
    priority_queue<Node *, vector<Node *>, compare> pq;
    for (auto it : mp)
    {
        pq.push(new Node(it.first, it.second));
    }
    while (pq.size() > 1)
    {
        Node *left = pq.top();
        pq.pop();
        Node *right = pq.top();
        pq.pop();

        Node *merged = new Node('$', left->freq + right->freq);
        merged->left = left;
        merged->right = right;
        pq.push(merged);
    }

    Node *root = pq.top();

    function<void(Node *, string)> printCodes = [&](Node *node, string str)
    {
        if (!node)
            return;
        if (node->ch != '$')
            cout << node->ch << ": " << str << endl;
        printCodes(node->left, str + "0");
        printCodes(node->right, str + "1");
    };

    cout << "Huffman Codes for each character:\n";
    printCodes(root, "");
}
