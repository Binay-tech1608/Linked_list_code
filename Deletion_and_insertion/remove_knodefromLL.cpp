#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
  int data;
  Node *next;

public:
  Node(int data1, Node *next1)
  {
    data = data1;
    next = next1;
  }

public:
  Node(int data1)
  {
    data = data1;
    next = nullptr;
  }
};
Node *convertArr2LL(vector<int> arr)
{
  Node *head = new Node(arr[0]);
  Node *mover = head;
  for (int i = 1; i < arr.size(); i++)
  {
    Node *temp = new Node(arr[i]);
    mover->next = temp;
    mover = temp;
  }
  return head;
}
void print(Node *head)
{
  while (head != NULL)
  {
    cout << head->data << " ";
    head = head->next;
  }
}

Node *removek(Node *head, int k) // To remove kth node from linked list
{

  if (head == NULL)
  {
    return head;
  }
  if (k == 1)
  {
    Node *temp = head;
    head = head->next;
    free(temp);
    return head;
  }
  int cnt = 0;
  Node *prev = NULL;
  Node *temp = head;
  while (temp != NULL)
  {
    /* code */
    cnt++;
    if (cnt == k)
    {
      prev->next = temp->next;
      free(temp);
      break;
    }
    prev = temp;
    temp = temp->next;
  }
  return head;
}

Node *removeKel(Node *head, int el) // To remove kth element from linked list
{
  if (head == NULL)
  {
    return head;
  }
  if (head->data == el)
  {
    Node *temp = head;
    head = head->next;
    free(temp);
    return head;
  }
  Node *temp = head;
  Node *prev = NULL;
  while (temp != NULL)
  {
    if (temp->data == el)
    {
      prev->next = temp->next;
      free(temp);
      break;
    }
    prev = temp;
    temp = temp->next;
  }
  return head;
}
int main()
{
  vector<int> arr = {2, 5, 7, 8};
  Node *head = convertArr2LL(arr);
  Node *temp = head;
  print(head);
  head = removeKel(head, 7);
  cout << endl;
  print(head);
}