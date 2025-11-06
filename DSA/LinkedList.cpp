#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int data1, Node* next1){
        data = data1;
        next = next1;
    }
    Node(int data1){
        data = data1;
        next = nullptr;
    }

};
Node* ConvertArr2LL(vector<int> &arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for(int i = 1; i<arr.size(); i++){
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    return head;
}

int lengthOfLL(Node* head){
    int ct = 0;
    Node* temp = head;
    while(temp){
        temp = temp->next;
        ct++;
    }
    return ct;

}
bool checkIfPresent(Node* head, int val){
    Node* temp = head;
    while(temp){
        if(temp->data==val) return 1;
        temp = temp->next;
    }
    return 0;
}
void print(Node* head){
    Node* temp = head;
    while(temp){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}
Node* removeHead(Node* head){
    if(head==NULL) return head;
    Node* temp = head;
    head = head->next;
    delete temp;
    return head;
}
Node* removeLast(Node* head){
    if(head==NULL || head->next==NULL) return NULL;
    // if(head->next==NULL){
    //     delete head;
    //     head = NULL;
    //     return head;
    // }
    Node* temp = head;
    while(temp->next->next !=NULL){
        temp = temp->next;
    }
    delete temp->next;
    temp->next = nullptr;
    return head;
}
Node* removeK(Node* head, int k){
    if(head==NULL) return head;
    if(k==1){
        Node* temp = head;
        head = head->next;
        free(temp);
        return head;
    }
    int ct = 0;
    Node* temp = head;
    Node* prev = NULL;
    while(temp){
        ct++;
        if(ct == k){
            prev->next = prev->next->next;
            delete temp;
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}
Node* removeEl(Node* head, int el){
    if(head==NULL) return head;
    if(head->data==el){
        Node* temp = head;
        head = head->next;
        free(temp);
        return head;
    }
    Node* temp = head;
    Node* prev = NULL;
    while(temp){
        if(temp->data == el){
            prev->next = prev->next->next;
            delete temp;
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}

Node* insertHead(Node* head, int val){
    Node* temp = new Node(val, head);
    return temp;
}
Node* insertTail(Node* head, int val){
    if(head==NULL){
        return new Node(val);
    }
    Node* temp = head;
    while(temp->next!=NULL){
        temp = temp->next;
    } 
    Node* newNode = new Node(val);
    temp->next = newNode;
    return head;
}
Node* insertK(Node* head, int el, int k){
    if(head==NULL){
        if(k==1) return new Node(el);
        else return head;
    }

    if(k==1) return new Node(el, head);

    int ct = 0;
    Node* temp = head;
    while(temp){
        ct++;
        if(ct == (k-1)){
            Node* x = new Node(el, temp->next);
            temp->next = x;
            break;
        }
        temp = temp->next;
    }
    return head;
}
Node* insertBeforeValue(Node* head, int el, int val){
    if(head==NULL) return NULL;
    if(head->data == val) return new Node(el, head);

    Node* temp = head;
    while(temp){
        if(temp->next->data == val){
            Node* x = new Node(el, temp->next);
            temp->next = x;
            break;
        }
        temp = temp->next;
    }
    return head;
}

int main(){

    vector<int>arr = {12,10,5,6};
   // Node* y = new Node(arr[0], nullptr);
    //cout<<y->data;
        // Node* head = NULL;
    Node* head = ConvertArr2LL(arr);
   //cout<<head->data<<endl;
    print(head);
    cout<<lengthOfLL(head)<<endl;
    cout<<checkIfPresent(head, 44)<<endl;

//removeHead
//    head = removeHead(head);
//    print(head);
//removeLast
//    removeLast(head);
//    print(head);


//remove any position
    // head = removeK(head, 4);
    // print(head);

//remove any element
    // head = removeEl(head, 12);
    // print(head);


//insertHead
    // head = insertHead(head, 100);
    // print(head);
//insertTail
    // head = insertTail(head, 300);
    // print(head);
//insert any position
    // head = insertK(head, 5555, 5);
    // print(head);
//insert any position
    head = insertBeforeValue(head, 5555, 6);
    print(head);

}
