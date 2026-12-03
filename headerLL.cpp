#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val=0,Node* ptr=NULL) {
        data=val;
        next=ptr;
    }
};
Node* createHeaderList() {
    Node* header=new Node();
    header->data=0;
    header->next=NULL;
    return header;
}
void insertData(Node* header,int newData) {
    Node* newNode=new Node(newData);
    newNode->next=header->next;
    header->next=newNode;
    header->data++;
}

void printList(Node* header) {
    Node* temp=header->next;
    while(temp!=NULL) {
        cout<<temp->data<<" -> ";
        temp=temp->next;
    }
    cout<<"NULL\n";
    cout<<"Total Nodes: "<<header->data<<"\n";
}

void printCircularList(Node* header) {
    Node* temp=header->next;
    cout<<"Circular List: ";
    while(temp!=header) {
        cout<<temp->data<<" -> ";
        temp=temp->next;
    }
    cout<<"HEAD\n";
}

void insertAtBeginning(Node* header,int data) {
    Node* newNode=new Node(data);
    newNode->next=header->next;
    header->next=newNode;
    header->data++;
}

void insertAtEnd(Node* header,int data) {
    Node* curr=header;
    while(curr->next!=NULL) {
        curr=curr->next;
    }
    Node* newNode=new Node(data);
    newNode->next=NULL;
    curr->next=newNode;
    header->data++;
}

bool deleteFromBeginning(Node* header) {
    if(header->next==NULL) return false;
    Node* temp=header->next;
    header->next=temp->next;
    delete temp;
    header->data--;
    return true;
}

bool deleteByValue(Node* header,int value) {
    Node* curr=header;
    while(curr->next!=NULL) {
        if(curr->next->data==value) {
            Node* temp=curr->next;
            curr->next=temp->next;
            delete temp;
            header->data--;
            return true;
        }
        curr=curr->next;
    }
    return false;
}

int main() {
    cout<<"HEADER LINKED LIST\n";
    Node* header=createHeaderList();

    insertData(header,30);
    insertData(header,20);
    insertData(header,10);
    printList(header);

    cout<<"\nINSERTION AND DELETION\n";

    insertAtBeginning(header,5);
    insertAtEnd(header,40);
    deleteFromBeginning(header);
    deleteByValue(header,30);
    printList(header);

    cout<<"\nCIRCULAR HEADER LINKED LIST\n";

    Node* circularHeader=new Node(0,NULL);
    Node* node1=new Node(10,NULL);
    Node* node2=new Node(20,NULL);

    circularHeader->next=node1;
    node1->next=node2;
    node2->next=circularHeader;
    circularHeader->data=2;

    printCircularList(circularHeader);

    return 0;
}
