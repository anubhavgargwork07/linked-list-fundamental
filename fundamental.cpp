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

public:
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

int lengthll(Node* head){
    int count = 0;
    Node* temp = head;
    while(temp){
        // cout << temp->data << " " << endl;
        temp  = temp->next;
        count++;
    }
    return count;
}

int checkIfPresent(Node* head , int val){
    Node* temp = head;
    while(temp){
        // cout << temp->data << " " << endl;
        if(temp ->data  == val ) return true;
        temp  = temp->next;
    }
    return false;
}


int main(){
    vector<int> arr = {0,1,2,3};
    Node* head = convert2ll(arr);

    // traversal
    Node* temp = head;
    while(temp){
        cout << temp->data << " " << endl;
        temp  = temp->next;
    }


    // length of ll 
    int l = lengthll(head);
    cout << l << endl;


    // check if present ;
    cout << checkIfPresent(head,2) << endl;

    
    
}