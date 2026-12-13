#include<bits/stdc++.h>
using namespace std;

class Node{
public:
    int data;
    Node* next;

public:
    Node(int data1 , Node* next1){
        data = data1;
        next = next1;
    }

    Node(int data1){
        data = data1;
        next = nullptr;
    } 
};

Node* convert2ll(vector<int> &arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for(int i = 1 ; i<arr.size() ; i++){
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }  
    return head;
}

void print(Node* head){
    Node* temp = head;
    while(temp != nullptr){
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

Node* insertAtBegin(Node* head , int val){
    return new Node(val,head);
}

Node* insertTail(Node* head,int val){
    if(head == NULL){
        return new Node(val);
   }

   Node* temp = head;
   while(temp->next != NULL){
        temp = temp->next;
   }
   Node* newNode = new Node(val);
   temp->next = newNode;
   return head;
}

Node* insertPos(Node* head , int val , int k){
    if(head == NULL){
        if(k == 1){
            return new Node(val);
        }
        else{
            return head;
        }
    }
    if(k == 1){
        return new Node(val,head);
    }
    Node* temp = head;
    int count = 0;
    while(temp != NULL){
        count++;
        if(count == (k-1)){
            Node* x = new Node(val,temp->next);
            temp->next = x;
            break;
        }
        temp = temp->next;
    }
    return head;
}

// insert element before value x
Node* insertBeforeVal(Node* head , int val1 , int valb){
    if(head == NULL){
        return head;
    }
    if(head->data == valb){
        return new Node(val1,head);
    }
    Node* temp = head;
    while(temp != NULL){

        if(temp->next->data == valb){
            Node* x = new Node(val1,temp->next);
            temp->next = x;
            break;
        }
        temp = temp->next;
    }
    return head;
}


int main(){
    vector<int> arr = {0,1,2,3,5,6,7};
    Node* head = convert2ll(arr);
    
}