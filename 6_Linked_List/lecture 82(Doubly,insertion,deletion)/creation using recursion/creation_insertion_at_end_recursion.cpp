#include <iostream>
using namespace std;

class Node{
  public:
  int data;
  Node *next, *prev;

  Node(int val){
    data = val;
    next = prev = NULL;
  }
};

Node* CreateDLL(int arr[],int index,int size,Node *back){
  //base case
  if(index == size)
  return NULL;

  Node *temp = new Node(arr[index]);
  temp->prev=back; // adding prev address of previos node
  temp->next = CreateDLL(arr,index+1,size,temp); // getting address of next node
  return temp; // return current node address 
}

int main(){
  int arr[] = {1,2,3,4,5,6,7};

  Node* head = CreateDLL(arr,0,7,NULL);

  //traversal
  Node *trav = head;
  while(trav){
    cout<<trav->data<<" ";
    trav=trav->next;
  }
}