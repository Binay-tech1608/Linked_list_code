#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
  int data;
  Node *next;
  Node *back;

public:
  Node(int val, Node *next1, Node *prev1)
  {
    data = val;
    next = next1;
    back = prev1;
  }

public:
  Node(int val)
  {
    data = val;
    next = nullptr;
    back = nullptr;
  }
};

Node *ConvertArr2DLL(vector<int> arr)
{
  Node *head = new Node(arr[0]);
  Node *prev = head;
  for (int i = 1; i < arr.size(); i++)
  {
    Node *temp = new Node(arr[i], nullptr, prev);
    prev->next = temp;
    prev = temp;
  }
  return head;
}

Node *DeleteHead(Node *head)
{
  if (head == NULL || head->next == NULL)
  {
    return NULL;
  }
  Node *prev = head;
  head = head->next;
  head->back = nullptr;
  prev->next = nullptr;

  delete prev;
  return head;
}

Node *DeleteTail(Node *head)
{
  if (head == NULL || head->next == NULL)
  {
    return NULL;
  }

  Node *temp = head;
  while (temp->next != NULL)
  {
    temp = temp->next;
  }
  Node *prev = temp->back;
  prev->next = nullptr;
  temp->back = nullptr;
  delete temp;
  return head;
}
void printDLL(Node *head)
{
  while (head != NULL)
  {
    cout << head->data << " ";
    head = head->next;
  }
}

Node *DeleteKthelement(Node *head, int k)
{
  if (head == NULL)
  {
    return NULL;
  }
  int cnt = 0;
  Node *knode = head;
  while (knode != NULL)
  {
    cnt++;
    if (cnt == k)
    {
      break;
    }
    knode = knode->next;
  }
  Node *prev = knode->back;
  Node *front = knode->next;
  if (prev == NULL && front == NULL)
    return NULL;
  else if (prev == NULL)
  {
    return DeleteHead(head);
  }
  else if (front == NULL)
  {
    return DeleteTail(head);
  }
  prev->next = front;
  front->back = prev;
  knode->next = nullptr;
  knode->back = nullptr;
  delete knode;
  return head;
}

void deleteNode(Node *temp)
{
  Node *prev = temp->back;
  Node *front = temp->next;
  if (front == NULL)
  {
    prev->next = nullptr;
    temp->back = nullptr;
    delete temp;
  }
  prev->next = front;
  front->back = prev;
  temp->next = nullptr;
  temp->back = nullptr;
  delete temp;
}

Node *Insertbeforehead(Node *head, int val)
{
  Node *newnode = new Node(val, head, nullptr);
  head->back = newnode;
  return newnode;
}

Node *InsertbeforeTail(Node *head, int val)
{
  Node *tail = head;
  while (tail->next != NULL)
  {
    tail = tail->next;
  }
  Node *prev = tail->back;
  Node *newnode = new Node(val, tail, prev);
  prev->next = newnode;
  tail->back = newnode;
  return head;
}

Node *Insertbeforekthelement(Node *head, int val, int k)
{
  if (k == 1)
  {
    return Insertbeforehead(head, val);
  }
  Node *temp = head;
  int cnt = 0;
  while (temp != NULL)
  {
    cnt++;
    if (cnt == k)
    {
      break;
    }
    temp = temp->next;
  }
  Node *prev = temp->back;
  Node *newnode = new Node(val, temp, prev);
  prev->next = newnode;
  temp->back = newnode;
  return head;
}

void Insertbeforenode(Node *node, int val)
{
  Node *prev = node->back;
  Node *newnode = new Node(val, node, prev);
  prev->next = newnode;
  node->back = newnode;
}

int main()
{
  vector<int> arr = {12, 5, 8, 7, 14, 18};
  Node *head = ConvertArr2DLL(arr);

  Insertbeforenode(head->next, 100);
  cout << endl;
  printDLL(head);
  return 0;
}