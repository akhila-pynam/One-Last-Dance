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

void reverse()
{

    Node *prev = nullptr;
    Node *curr = head;

    while (curr != nullptr)
    {
        Node *next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    head = prev;
}

void display()
{

    Node *temp = head;
    while (temp->next != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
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

    reverse();
    display();

    return 0;
}

// INPUT :

// 5
// 1 2 3 4 5

// OUTPUT : 5 4 3 2 1
