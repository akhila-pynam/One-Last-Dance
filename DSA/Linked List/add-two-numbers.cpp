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

Node *head1 = nullptr;
Node *head2 = nullptr;

void insert1(int value)
{

    if (head1 == nullptr)
    {
        head1 = new Node(value);
        return;
    }

    Node *temp = head1;
    while (temp->next != nullptr)
    {
        temp = temp->next;
    }
    temp->next = new Node(value);
}

void insert2(int value)
{

    if (head2 == nullptr)
    {
        head2 = new Node(value);
        return;
    }

    Node *temp = head2;
    while (temp->next != nullptr)
    {
        temp = temp->next;
    }
    temp->next = new Node(value);
}

Node *addTwo(Node *insert1, Node *insert2)
{

    int sum = 0;
    int carry = 0;

    Node dummy(0);
    Node *tail = &dummy;

    while (insert1 != nullptr || insert2 != nullptr || carry != 0)
    {

        sum = carry;

        if (insert1 != nullptr)
        {
            sum = sum + insert1->data;
            insert1 = insert1->next;
        }

        if (insert2 != nullptr)
        {
            sum = sum + insert2->data;
            insert2 = insert2->next;
        }

        if (sum < 10)
        {
            tail->next = new Node(sum);
            carry = 0;
        }

        else
        {
            carry = sum / 10;
            tail->next = new Node(sum % 10);
        }

        tail = tail->next;
    }

    return dummy.next;
}

void display(Node *head)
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

        insert1(value);
    }

    int m;
    cin >> m;

    for (int i = 0; i < m; i++)
    {
        int value;
        cin >> value;

        insert2(value);
    }

    Node *ans = addTwo(head1, head2);

    display(ans);

    return 0;
}

// INPUT :

// 3
// 2 4 3
// 3
// 5 6 4

// OUPTUT :

// 7 0 8