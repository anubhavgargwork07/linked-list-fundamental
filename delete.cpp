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

void print(Node* head){
    Node* temp = head;
    while(temp != nullptr){
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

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

Node* deleteHead(Node* head){
    Node* temp = head;
    head = head->next;
    delete(temp);
    return head;
}

Node* deleteTail(Node* head){

    if(head == NULL || head->next == NULL){
        return NULL;
    }
    Node* temp = head;
    while(temp->next->next){
        temp = temp->next;
    }

    delete(temp->next);
    temp->next = nullptr;
    return head;
}

Node* deleteKth(Node* head , int k){
    if(head == NULL){
        return head;
    }
    if(k == 1){
        Node* temp = head;
        head = head->next;
        delete(temp);
        return head;
    }

    int count = 0;
    Node* temp = head;
    Node* prev = NULL;
    while(temp != NULL){
        count++;
        if(count == k){
            prev->next = prev->next->next;
            delete(temp);
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}


Node* deleteVal(Node* head , int val){
    if(head == NULL){
        return head;
    }
    if(head->data == val){
        Node* temp = head;
        head = head->next;
        delete(temp);
        return head;
    }

    Node* temp = head;
    Node* prev = NULL;
    while(temp != NULL){
        if(temp->data == val){
            prev->next = prev->next->next;
            delete(temp);
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}

int main(){
    vector<int> arr = {0,1,2,3,5,6,7};
    Node* head = convert2ll(arr);

    // //deleteHead
    // head = deleteHead(head);
    // cout << head->data << endl;

    // //deleteTail
    // head = deleteTail(head);
    // print(head);

    // //deleteKth
    // head = deleteKth(head,2);
    // print(head);

    //deleteVal
    head = deleteVal(head,5);
    print(head);
    
}