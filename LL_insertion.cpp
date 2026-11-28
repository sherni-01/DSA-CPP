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

int main(){
    Node* n1=new Node(10); 
    Node* n2=new Node(20); n1->next=n2;
    Node* n3=new Node(30); n2->next=n3;
    //Node* n4=new Node(40); n3->next=n4;
    //Node* n5=new Node(50); n4->next=n5;
                          n3->next=n1;                     
    //Node* head=NULL;                    
    Node* head=n1;

    //..Singly list..
    /*
    SLL_front(head,5);
    SLL_tail(head,35);
    SLL_idx(head,5,100);
    SLL_sorted(head,106);
    printSLL(head);*/

    //..Circular list..
    
    CLL_front(head,5);
    CLL_end(head,35);
    CLL_index(head,1,6);
    CLL_sorted(head,40);
    CLL_print(head);

    return 0;
}