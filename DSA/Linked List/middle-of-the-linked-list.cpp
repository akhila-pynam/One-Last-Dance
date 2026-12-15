#include <bits/stdc++.h>
using namespace std;

struct Node
{

    int data;
    Node *next;

    Node(int val)
    {
        data = val;
        next = nullptr;
    }
};

Node *head = nullptr;
void insert(int value)
{

    if (head == nullptr)
    {
        head = new Node(value);
    }
    Node *temp = head;
    while (temp->next != nullptr)
    {
        temp = temp->next;
    }
    temp->next = new Node(value);
}

Node *middle()
{

    Node *slow = head;
    Node *fast = head;

    while (fast != nullptr && fast->next != nullptr)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow;
}

int main()
{

#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
    {

        int value;
        cin >> value;

        insert(value);
    }

    Node *out = middle();
    cout << out->data;

    return 0;
}

// INPUT :

// 5
// 1 2 3 4 5

// OUTPUT : 3