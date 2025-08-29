#include <stdio.h>
#include <stdlib.h>

struct n
{
    struct n *prev;
    int data;
    struct n *next;
}typedef Node;

Node *head;

void insertAtFirst(int key){
    if(head==NULL){
        head=(Node *)malloc(sizeof(Node)); 
        head->data = key;
        head->prev=NULL;
        head->next=NULL;
    }
    else{
        Node *newNode=(Node *)malloc(sizeof(Node));
        newNode->data=key;
        newNode->prev=NULL;
        newNode->next=head;
        head->prev=newNode;
        head=newNode;
    }
    
}

void insertAtEnd(int key){
    if(head==NULL){
        head=(Node *)malloc(sizeof(Node)); 
        head->data = key;
        head->prev=NULL;
        head->next=NULL;
    }
    else{
        Node *temp=head;
        while (temp->next!=NULL)
        {
            temp=temp->next;
        }
        Node *newNode=(Node *)malloc(sizeof(Node));
        newNode->prev=temp;
        newNode->data=key;
        newNode->next=NULL;
        temp->next=newNode;
        
    }
}

void addToPosition(int indeks,int key){
    Node *temp=head;
    
    if(indeks==1){
        insertAtFirst(key);
        return;
    }

    for(int i=1;i<indeks;i++){
        
        if(temp->next==NULL&&i==indeks-1){
            insertAtEnd(key);
            return;
        }

        if(temp==NULL){
            printf("\n overflow \n");
        }

        temp=temp->next;        
    }
    Node *newnode=(Node *)malloc(sizeof(Node));
    newnode->data=key;
    newnode->prev=temp->prev;
    newnode->next=temp;
    temp->prev->next=newnode;
    temp->prev=newnode;
    return;
}

void deleteElementFromPosition(int key){
    
    Node *temp=head;

    while(temp!=NULL){
        if(temp->data==key){
            if(head->data==key){
                head->next->prev=NULL;
                head=head->next;
                free(temp);
                return;
            }
            if(temp->next==NULL){
                temp->prev->next=NULL;
                free(temp);
                return;
            }
            else{
                temp->prev->next=temp->next;
                temp->next->prev=temp->prev;
                free(temp);
                return;
            }
        }
        temp=temp->next;
    }
    printf("\n There is no %d in the list\n",key);
    return;
}

void showList( Node *head){
    Node *temp=head;
    while (temp->next!=NULL)
    {
        printf("%d >",temp->data);
        temp=temp->next;
    }
    printf("%d >\n",temp->data);

   while (temp !=NULL)
    {
        printf("%d >",temp->data);
        temp=temp->prev;
    }
    printf("\n");

}

int main(){
    
    insertAtFirst(7);
    insertAtFirst(1);
    insertAtEnd(56);
    insertAtFirst(2);
    insertAtFirst(3);
    insertAtEnd(9);
    
    return 0;
}