#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};
void SLL_print(Node*& head){
    
    Node*curr=head;
    while(curr!=nullptr){
        cout<<curr->data<<" -> ";
        curr=curr->next;
    }
    cout<<"NULL";

}
void SLL_delfront(Node*& head){
    if(head==nullptr){cout<<"Empty list";return;}
    Node* temp=head;
    head=head->next;
    delete temp;
}
void SLL_delend(Node*& head){
    if(head==nullptr){cout<<"Empty list";return;}
    if(head->next==nullptr){SLL_delfront(head);return;}
    Node*curr=head;
    while(curr->next->next!=nullptr){
        curr=curr->next;
    }
    delete curr->next;
    curr->next=nullptr;
}
void SLL_delidx(Node*& head,int idx){
    if(idx<0){cout<<"Invalid index";return;}
    if(idx==0){SLL_delfront(head);return;}
    if(head==nullptr){cout<<"Cant delete from empty list";return;}

    Node* curr=head;
    for(int i=0;i<idx-1 && curr!=nullptr;i++){
        curr=curr->next;
    }
    if(curr==nullptr || curr->next ==nullptr){cout<<"Index out of range";return;}

    Node* temp=curr->next;
    curr->next=temp->next;
    delete temp;

}
void SLL_delval(Node*& head,int val){
    if(head==nullptr){cout<<"Cant delete from empty list";return;}
    if(head->data==val){SLL_delfront(head);return;}
    Node* curr=head;
    while(curr->next!=nullptr && curr->next->data!=val){
        curr=curr->next;
    }
    if(curr->next==nullptr){cout<<"Value not in list";return;}
    Node* temp=curr->next;
    curr->next=temp->next;
    delete temp;
}

struct CNode {
    int data;
    CNode* next;
    CNode(int val) : data(val), next(NULL) {}
};
void CLL_print(CNode*& head){
    if(head==nullptr){cout<<"Empty list";return;}
    CNode*curr=head;
    do{
        cout<<curr->data<<" -> ";
        curr=curr->next;
    }while(curr!=head);
    cout<<"HEAD";
}
void CLL_front(CNode*& head){
    if(head==nullptr){cout<<"Empty list";return;}
    CNode* curr=head;
    do{
        curr=curr->next;
    }while(curr->next!=head);
    

}

int main(){
    //..SINGLY LINKED LIST..
    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);
    head->next->next->next->next= new Node(50);
    
    SLL_delfront(head);
    SLL_delend(head);
    SLL_delidx(head,2);
    SLL_delval(head,20);

    //SLL_print(head);
    //...CIRCULAR LINKED LIST..
    CNode* head3 = new CNode(10);
    CNode* a = new CNode(20);
    CNode* b = new CNode(30);
    CNode* c = new CNode(40);

    head3->next = a;
    a->next = b;
    b->next = c;
    c->next = head3;

    //CLL_delFront(head3);
    //CLL_delEnd(head3);
    //CLL_delValue(head3, 20);
    //CLL_delPos(head3, 1);
    CLL_print(head3);

}