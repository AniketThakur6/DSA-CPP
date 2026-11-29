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

Node* CreateDLL(int arr[],int size){
  Node* head = NULL, *tail = NULL;

  for(int i=0;i<size;i++){
    //when node is not present
    if(head==NULL){
      head= new Node(arr[i]);
      tail=head; // tail is no use in start insertion
    }else // when node is present
    {
      Node* temp = new Node(arr[i]); 
      head->prev=temp;
      temp->next= head;
      head=temp; 
    }
  }

  return head;
}

int main(){
  int arr[] = {1,2,3,4,5,6,7};

  Node* head = CreateDLL(arr,7);

  //traversal
  Node *trav = head;
  while(trav){
    cout<<trav->data<<" ";
    trav=trav->next;
  }
}