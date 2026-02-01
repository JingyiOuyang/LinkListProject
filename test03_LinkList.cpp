//
// Created by ammyinka on 2026/2/1.
//
#include"iostream"
using namespace std;
typedef struct LinkList{
    int val;
    LinkList* next;
    LinkList():val(0),next(nullptr){}
    LinkList(int x): val(x),next(nullptr){}
    LinkList(int x ,LinkList* next): val(x),next(next){}
}L;

int getLength(L* head){
    if(head== nullptr) return 0;
    else{
        return 1+ getLength(head->next);
    }
}
L* findRear(L* head){
    if(head==nullptr||head->next == nullptr) return head;
    else{
        return(findRear(head->next));
    }
}

L* findNode(L* head,int n) {
    int c=0;
    if (head == nullptr) return head;
    while (head->next!= nullptr&&c<n){
        head=head->next;
        c++;
    }
    return head;
}

L* findPrev(L* head,int n){
    if(head== nullptr||n==0) cout<<"Null";
    return  findNode(head,n-1);
}
void deleteNode(L*& head,int n){
    if(head== nullptr|| getLength(head)<n) return;
    //L* prev= findNode(head,n-1);
    L* prev=findPrev(head,n);
    L* node= findNode(head,n);
    prev->next=node->next;
    delete node;
}
void insertRear(L*& head,int m){
    L* rear = findRear(head);
    if(rear == nullptr) {
        head = new L{m, nullptr};
    }else{
        rear->next= new L{m, nullptr};
    }
}
void insertFront(L*& head,int m){
    L* newNode = new L{m,head};
    head=newNode;

}
void createListRear(L*& head,int a[],int n){
    for(int i=0 ;i<n;i++){
        insertRear(head,a[i]);
    }
}
void createListFront(L*& head,int a[],int n){
    for(int i=0;i<n;i++){
        insertFront(head,a[i]);
    }
}
void printList(L* head){
    L* p=head;
    if(head== nullptr) cout<<"Null";
    else{
        while (p) {
            cout << p->val << ' ';
            p=p->next;
        }
    }
}

void deleteList(L*& head){
    while(head){
        L* tmp= head;
        head=head->next;
        delete tmp;
    }
}
int main(){
    L* myList = nullptr;
    int a[10]={1,2,3,4,5,6,7,8,9,10};
    //createListRear(myList,a,sizeof (a)/sizeof (a[0]));
    createListFront(myList,a,sizeof(a)/sizeof (a[0]));
    printList(myList);
    cout<<endl;
    //cout<<getLength(myList);
    //deleteNode(myList,2);
    //printList(myList);
    //cout<<findNode(myList,2);
    deleteList(myList);
    return 0;
}