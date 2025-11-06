#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node* back;

    Node(int data1, Node* next1, Node* back1){
        data = data1;
        next = next1;
        back = back1;
    }
    Node(int data1){
        data = data1;
        next = nullptr;
        back = nullptr;
    }

};
Node* ConvertArr2LL(vector<int> &arr){
   Node* head = new Node(arr[0]);
   Node* prev = head;
   for(int i=1; i<arr.size(); i++){
    Node* temp = new Node(arr[i], nullptr, prev);
    prev->next = temp;
    prev = temp;
   }
   return head;
}

void print(Node* head){
    while(head){
        cout<<head->data<<" ";
        head = head->next;
    }
    cout<<endl;
}

Node* findmid(Node* head){
    Node* slow = head;
    Node* fast = head;
    while(fast!=NULL && fast->next!=NULL){
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}

int main(){

    vector<int>arr = {12,10,3,5,6};
   Node* head = ConvertArr2LL(arr);
   print(head);
   Node* mid= findmid(head);
   if(mid){
    cout<<mid->data<<endl;
   }
   else cout<<"empty"<<endl;
}
