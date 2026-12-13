#include<bits/stdc++.h>
using namespace std;

class Node{
public:
    int data;
    Node* next;
    Node* back;

public:
    Node(int data1 , Node* next1 , Node* back1){
        data = data1;
        next = next1;
        back = back1;
    }

public:
    Node(int data1){
        data = data1;
        next = nullptr;
        back = nullptr;
    }
};

Node* convert2dll(vector<int> &arr){
    Node* head = new Node(arr[0]);
    Node* prev = head;
    int n = arr.size();
    for(int i = 1 ; i<n ; i++){
        Node* temp = new Node(arr[i],NULL,prev);
        prev->next = temp;
        prev = temp;
    }
    return head;
}

void print(Node* head){
    while(head != NULL){
        cout << head->data << endl;
        head = head->next;
    }
}

Node* deleteHead(Node* head){
    if(head == NULL || head->next == nullptr){
        return nullptr;
    }
    Node* prev = head;
    head = head->next;
    head->back = NULL;
    prev->next = NULL;
    delete(prev);
    return head;
}

Node* deleteTailBack(Node* head){
    if(head == NULL || head->next == NULL){
        return NULL;
    }

    Node* tail = head;
    while(tail->next != NULL){
        tail = tail->next;
    }
    Node* newTail = tail->back;
    newTail->next = NULL;
    tail->back  = NULL;
    delete(tail);
    return head;
}

Node* removeKthEle(Node* head , int k){
    if(head == NULL){
        return NULL;
    }
    int cnt = 0;
    Node* kthNode = head;
    while(kthNode != NULL){
        cnt++;
        if(cnt == k){
            break;
        }
        kthNode = kthNode->next;
    }
    Node* prev = kthNode->back;
    Node* front = kthNode->next;
    
    if(prev == NULL || front == NULL){
        return NULL;
    }
    else if(prev == NULL){
        return deleteHead(head);
    }
    else if(front == NULL){
        return deleteTailBack(head);
    }

    prev->next = front;
    front->back = prev;

    kthNode->next = NULL;
    kthNode->back = NULL;

    delete kthNode;

    return head;

}

void deleteNode(Node* temp){
    Node* prev = temp->back;
    Node* front = temp->next;

    if(front == NULL){
        prev->next = nullptr;
        temp->back = nullptr;
        free(temp);
        return ;
    }

    prev->next = front;
    front->back = prev;

    temp->next = temp->back = NULL;
    free(temp);
}

int main(){
    vector<int> arr = {0,1,2,3};
    Node* head = convert2dll(arr);
    head = deleteHead(head);
    print(head);
    return 0;
}