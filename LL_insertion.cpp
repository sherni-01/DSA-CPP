#include <iostream>
using namespace std;
struct Node{
    int data;
    Node* next;
    Node(int val):data(val),next(nullptr){}
};
void printSLL(Node* head){
    Node* curr=head;
    while(curr!=NULL){
        cout<<curr->data<<" -> ";
        curr=curr->next; 
    }cout<<"NULL";
}
void SLL_front(Node*& head,int x){
    Node* newNode=new Node(x);
    newNode->next=head;
    head=newNode;
}
void SLL_tail(Node*& head,int x){
    Node* newNode=new Node(x);
    if(head==nullptr){newNode->next=head;head=newNode;return;}
    Node* curr=head;
    while(curr->next !=nullptr){
        curr=curr->next;
    }
    newNode->next =curr->next;
    curr->next=newNode;

}
void SLL_idx(Node*& head,int idx,int x){
    if(idx<0 || head==nullptr){cout<<"Invalid index"<<endl; return;}
    if(idx==0){SLL_front(head,x);return;}
    Node* curr=head;
    for(int i=0;curr!=nullptr && i<idx-1;i++ ){
        curr=curr->next;
    }
    if(curr==nullptr){cout<<"Index out of range"<<endl;return;}
    Node* newNode=new Node(x);
    newNode->next=curr->next;
    curr->next=newNode;
}
void SLL_sorted(Node*& head,int x){
    Node* newNode=new Node(x);
    if(head==nullptr || head->data > x){
        SLL_front(head,x);return ;
    }
    Node* curr=head;
    while(curr->next!=nullptr && curr->next->data < x){
        curr=curr->next;
    }
    newNode->next=curr->next;
    curr->next=newNode;

}
void CLL_print(Node*& head){
    if(head==nullptr){
        cout<<"Empty list";
        return;
    }
    Node* curr=head;
    do{
        cout<<curr->data;
        if(curr->next!=head){cout<<" - > ";}
        curr=curr->next;
    }while(curr!=head);
    cout<<" -> NULL";
}
void CLL_front(Node*& head,int val){
    Node* newNode=new Node(val);
    if(head==nullptr){
        head=newNode;
        newNode->next=head;
        return;
    }
    Node* curr=head;
    do{
        curr=curr->next;
    }while(curr->next!=head);
    newNode->next=head;
    curr->next=newNode;
    head=newNode;

}
void CLL_end(Node*& head,int val){
    if(head==nullptr){
        CLL_front(head,val);
        return;
    }
    Node* curr=head;
    do{
        curr=curr->next;
    }while(curr->next!=head);
    Node* newNode=new Node(val);
    newNode->next=curr->next;
    curr->next=newNode;
}
void CLL_index(Node*& head,int idx,int val){
    if(idx<0 || head==nullptr){cout<<"Invalid index"; return;}
    if(idx==0){
        CLL_front(head,val);
        return;
    }
    int len=0;
    Node* curr=head;
    do{
        len++;
        curr=curr->next;
    }while(curr!=head);

    if(len<idx){cout<<"Index out of range";return;}
    curr=head;
    for(int i=0;i<idx-1 && curr->next!=head;i++){
        curr=curr->next;
    }
    Node* newNode=new Node(val);
    newNode->next=curr->next;
    curr->next=newNode;
}
void CLL_sorted(Node*& head,int val){
    if(head==nullptr ||val < head->data){
        CLL_front(head,val);
        return;
    }
    int len=0;
    Node* curr=head;
    while(curr->next !=head && curr->next->data < val){
        curr=curr->next;
    }
    Node* newNode=new Node(val);
    newNode->next=curr->next;
    curr->next=newNode;
}
struct CDnode{
    int data;
    CDnode* next;
    CDnode* prev;
    CDnode(int val):data(val),next(nullptr),prev(nullptr){}
};
void CDL_print(CDnode*& head){
    if(head==nullptr){
        cout<<"Empty list";
        return;
    }
    CDnode* curr=head;
    do{
        cout<<curr->data<<" -> ";
        curr=curr->next;
    }while(curr!=head);
    cout<<"NULL";
}
void CDL_front(CDnode*& head,int x){
    CDnode* newNode=new CDnode(x);
    if(head==nullptr){
        head=newNode;
        newNode->next=newNode;
        newNode->prev=newNode;
        return ;
    }
    CDnode* last=head->prev;
    newNode->next=head;
    newNode->prev=last;
    last->next=newNode;
    head->prev=newNode;
    head=newNode;
}
void CDL_end(CDnode*& head,int x){
    if(head==nullptr){
        CDL_front(head,x);return;
    }
    CDnode* newNode=new CDnode(x);
    CDnode* last=head->prev;
    newNode->next=head;
    newNode->prev=last;
    last->next=newNode;
    head->prev=newNode;   
}
void CDL_index(CDnode*& head,int idx,int x){
    if(idx<0){cout<<"Invalid index"; return;}
    if(idx==0){CDL_front(head,x);return;}
    if(head==nullptr){cout<<"Empty list";return;}
    CDnode* curr=head;
    int len=0;
    do{
        len++;
        curr=curr->next;
    }while(curr!=head);
    if(len<idx){cout<<"Index out of range";return;}
    for(int i=0;i<idx-1 && curr->next!=head ;i++){
        curr=curr->next;
    }
    CDnode*newNode=new CDnode(x);
    newNode->next=curr->next;
    newNode->prev=curr;
    curr->next->prev=newNode;
    curr->next=newNode;
}
void CDL_sorted(CDnode*& head,int x){
    if(head==nullptr || head->data > x ){
        CDL_front(head,x);return;
    }
    CDnode* curr=head;
    CDnode* newNode=new CDnode(x);
    while(curr->next!=head && curr->next->data <x){
        curr=curr->next;
    }
    newNode->next=curr->next;
    newNode->prev=curr;
    curr->next->prev=newNode;
    curr->next=newNode;
}
struct DNode{
    int data;
    DNode* next;
    DNode* prev;
    DNode(int val):data(val),next(nullptr),prev(nullptr){}
};
void DLL_print(DNode*& head){
    DNode* curr=head;
    while(curr!=nullptr){
        cout<<curr->data<<" -> ";
        curr=curr->next;
    }
    cout<<"NULL";
}
void DLL_front(DNode*& head,int x){
    DNode* newNode=new DNode(x);
    newNode->next=head;
    if(head!=nullptr){
        head->prev=newNode;
    }
    head=newNode;

}
void DLL_end(DNode*& head,int x){
    
    if(head==nullptr){
        DLL_front(head,x);
        return;
    }
    DNode* newNode=new DNode(x);
    DNode* curr=head;
    while(curr->next !=nullptr){
        curr=curr->next;
    }
    curr->next=newNode;
    newNode->prev=curr;
}
void DLL_index(DNode*& head,int idx,int x){
    if(idx<0){cout<<"Invalid index";return;}
    if(idx==0){DLL_front(head,x);return;}
    if(head==nullptr){cout<<"Empty list";return;}

    DNode* curr=head;
    for(int i=0;i<idx-1 && curr!=nullptr ;i++){
        curr=curr->next;
    }
    if(curr==nullptr){cout<<"Index out of range"; return;}
    DNode*newNode=new DNode(x);
    newNode->next=curr->next;
    newNode->prev=curr;
    if(curr->next !=nullptr){
        curr->next->prev=newNode;
    }
    curr->next=newNode;
}
void DLL_sorted(DNode*& head,int x){
    if(head==nullptr || head->data > x){
        DLL_front(head,x);
        return;
    }
    DNode* curr=head;
    DNode* newNode=new DNode(x);
    while(curr->next!=nullptr && curr->next->data < x){
        curr=curr->next;
    }
    newNode->next=curr->next;
    newNode->prev=curr;
    if(curr->next!=nullptr){
        curr->next->prev=newNode;
    }
    curr->next=newNode;
}

int main(){
    Node* n1=new Node(10); 
    Node* n2=new Node(20); n1->next=n2;
    Node* n3=new Node(30); n2->next=n3;
    //Node* n4=new Node(40); n3->next=n4;
    //Node* n5=new Node(50); n4->next=n5;
                          //n3->next=n1;                     
    //Node* head=NULL;                    
    Node* head=n1;

    //..Singly list..
    cout<<"Singly list : ";
    SLL_front(head,5);
    SLL_tail(head,35);
    SLL_idx(head,5,100);
    SLL_sorted(head,106);
    printSLL(head);cout<<endl;

    //..Circular list..
    cout<<"Circular list : ";
    Node* chead=nullptr;
    CLL_front(chead,5);
    CLL_end(chead,35);
    CLL_index(chead,1,6);
    CLL_sorted(chead,40);
    CLL_print(chead);cout<<endl;
    
    //..Doubly list..
    cout<<"Doubly list : ";
    DNode*dhead=NULL;
    DLL_front(dhead,1);
    DLL_end(dhead,10);
    DLL_index(dhead,2,6);
    DLL_sorted(dhead,87);
    DLL_print(dhead);cout<<endl;

    //..Circular doubly list..
    cout<<"Circular doubly : ";
    CDnode* cdhead=nullptr;
    CDL_front(cdhead,5);
    CDL_end(cdhead,10);
    CDL_index(cdhead,0,1);
    CDL_sorted(cdhead,11);
    CDL_print(cdhead);cout<<endl;
    return 0;
}