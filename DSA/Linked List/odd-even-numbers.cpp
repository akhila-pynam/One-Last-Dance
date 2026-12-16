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
        return;
    }

    Node *temp = head;
    while (temp->next != nullptr)
    {
        temp = temp->next;
    }
    temp->next = new Node(value);
}

Node dummy1(0);
Node *tail1 = &dummy1;

Node dummy2(0);
Node *tail2 = &dummy2;

void oddEven()
{

    while (head != nullptr)
    {

        if (head->data % 2 != 0)
        {
            tail1->next = new Node(head->data);
            tail1 = tail1->next;
        }
        else
        {
            tail2->next = new Node(head->data);
            tail2 = tail2->next;
        }

        head = head->next;
    }

    while (tail1->next != nullptr)
    {
        tail1 = tail1->next;
    }

    tail1->next = dummy2.next;

    head = dummy1.next;
}

void display()
{

    Node *temp = head;
    while (temp != nullptr)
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

    oddEven();
    display();
}

// INPUT :

// 5
// 1 2 3 4 5

// OUTPUT : 1 3 5 2 4