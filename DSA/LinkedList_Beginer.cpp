#include<bits/stdc++.h>
using namespace std;

struct Node
{
    int data;
    Node* link;
};
Node* head = 0;

void insertPos(int val, int pos){ // insert in a position
    if(pos == 1){
        Node* temp = new Node;
        (*temp).data = val;
        (*temp).link = 0;


        (*temp).link = (*head).link;
        head = temp;
    }
    else{ // onno position e insert

    }
}

void insert(int val){
    if(head==0){
        head = new Node;
        (*head).data = val;
        (*head).link = 0;
    }
    else{
        // create a new node
        Node* temp = new Node;
        (*temp).data = val;
        // temp -> data = val;
        (*temp).link = 0;
        // add in to the end of the list

        Node* t = head;
        while((*t).link!=0){
            t = (*t).link;
        }
        (*t).link = temp;
    }
}

void Delete(int pos){
    if(pos==1){
        Node* t = head;
        head = (*t).link;
        delete t;
        return;
    }
    Node* t = head;
    Node* prev;
    for(int i=1; i<pos; i++){
        prev = t;
        t = (*t).link;
    }
    (*prev).link = (*t).link;
    delete t;

}

void print(){
     Node* t = head;
        while(1){
            cout<<(*t).data<<" ";
            if((*t).link==0) break;
            t = (*t).link;
        }
        cout<<endl;
}
bool search(int val){
     Node* t = head;
        while(1){
            if((*t).data==val) return true;
            if((*t).link==0) break;
            t = (*t).link;
        }
        return false;
}

int main(){

    int a;
    for(int i=0; i<5; i++){
        cin>>a;
        insert(a);
    }
    print();
    cout<<search(1)<<endl;
   Delete(1);
    print();
}