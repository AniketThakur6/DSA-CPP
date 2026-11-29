#include <iostream>
#include <vector>
using namespace std;

class Node
{
public:
  int data;
  Node *next;

  Node(int val)
  {
    data = val;
    next = NULL;
  }
};

Node *createLL(vector<int> &arr, int index, int size)
{
  if (index == size)
    return NULL;

  Node *temp = new Node(arr[index]);
  temp->next = createLL(arr, index + 1, size);
  return temp;
}

void printLL(Node *trav)
{
  if (trav == NULL)
    return;
  cout << trav->data << " ";
  printLL(trav->next);
}

Node *reverse(Node *curr, Node *prev)
{
  if (curr == NULL)
    return prev;

  Node *front = curr->next;
  curr->next = prev;

  return reverse(front, curr);
}

Node *addTwoList(Node *first, Node *second)
{
  // reverse the list so we can add it
  first = reverse(first, NULL);
  second = reverse(second, NULL);

  Node *curr1 = first, *curr2 = second;

  // create new list with dummy node
  Node *head = new Node(0);
  Node *tail = head;

  // add the both list1 & list2
  int sum = 0, carry = 0;

  while (curr1 && curr2)
  {
    sum = curr1->data + curr2->data + carry;
    tail->next = new Node(sum % 10);
    curr1 = curr1->next;
    curr2 = curr2->next;
    tail = tail->next;
    carry = sum / 10;
  }

  // if list1 has node left
  while (curr1)
  {
    sum = curr1->data + carry;
    tail->next = new Node(sum % 10);
    curr1 = curr1->next;
    tail = tail->next;
    carry = sum / 10;
  }

  // if list2 has node left
  while (curr2)
  {
    sum = curr2->data + carry;
    tail->next = new Node(sum % 10);
    curr2 = curr2->next;
    tail = tail->next;
    carry = sum / 10;
  }

  // adding last remaining if carry is present
  if (carry)
    tail->next = new Node(carry % 10);

  // while(carry){
  //   tail ->next = new Node(carry%10);
  //   tail=tail->next;
  //   carry/=10;
  // }

  // reverse the new list so it is in correct order
  head = reverse(head->next, NULL);

  // Remove leading zeros
  while (head && head->data == 0)
  {
    Node *temp = head;
    head = head->next;
    delete temp;
  }

  // If all nodes were zero, return a single zero node
  if (head == NULL)
    return new Node(0);

  return head;
}

int main()
{
  // 9 4 1 5 8

  vector<int> arr1 = {9, 7, 6, 8, 4};
  vector<int> arr2 = {6, 4, 3, 8};

  Node *head1 = createLL(arr1, 0, arr1.size());
  Node *head2 = createLL(arr2, 0, arr2.size());
  cout << "list1: ";
  printLL(head1);
  cout << "\nlist2: ";
  printLL(head2);

  // add 2 list
  Node *head3 = addTwoList(head1, head2);
  cout << "\nlist3: ";
  printLL(head3);
}