#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


struct n {
    int data;
    struct n *next;
}typedef Node;

Node *addFirstNode(int integer){
    Node *temp=(Node *)malloc(sizeof(Node));
    temp->data=integer;
    temp->next=NULL;
    return temp;
}

void addNode(Node *head,int integer){
    Node *temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    Node *newNode=(Node *)malloc(sizeof(Node));
    newNode->data=integer;
    newNode->next=NULL;
    temp->next=newNode;
}
void addCertainPosition(Node* head,int integer,int position){
    Node * ptr= (Node *)malloc(sizeof(Node));
    ptr->data=integer;
    int i;
    Node *temp =head;
    if (position=1)
    {
        ptr->next=temp;
        head=ptr;
        return;
    }
    for ( i = 1; i < position-1; i++)//we access the element in front of the element we added 
    {
        temp=temp->next;
    }
    ptr->next=temp->next;
    temp->next=ptr;
    
}



Node *removeFirstNode(Node *head, int integer){
    Node*temp=head;
    head=head->next;
    free(temp);
    return head;
}

void removeNode(Node*head,int integer){
    Node *temp=head;
    while(temp->next->data!=integer){
        temp=temp->next;
        if(temp->next==NULL){
            printf("The number that you want to delete is not on the list");
            return;
        }
    }
    Node *temp2=temp->next;
    temp->next=temp2->next;
    free(temp2);
}

void showList(Node *head){
    Node *temp=head;
    while (temp!=NULL)
    { 
        printf("%d>",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
    
}

void count(Node *head,int index){
    if(head==NULL){
        printf("The list is empty.  ");
    }
}

int main(){
    int isEnd=0;
    int choice;
    int integer;
    int firstNode=0;
    char position= 'n';

    Node *head=NULL;
    
    printf("for add a new eleman press the 1\n");
    printf("for delete an eleman press the 2\n");
    printf("for learn number of elements of list press 3\n");
    
    while(isEnd!=-1){
        printf("Please enter your choice: ");
        scanf("%d",&choice);
        if(choice==1){
            printf("Please enter the number that you want to add: ");
            scanf("%d",&integer);
            if(head==NULL){
                head=addFirstNode(integer);
            }
            else{
                addNode(head,integer);
            }
            
            
        }
        if (choice==2)
        {
            printf("Please enter number that you want to delete: ");
            scanf("%d",&integer);
            if(head->data==integer){
                head=removeFirstNode(head,integer);
                        
            }
            else{
                removeNode(head,integer);
            }
            
        }
          
        printf("for end program the -1 or for continue press the 0\n");
        scanf("%d",&isEnd);
    }
   
    showList(head);
    addCertainPosition(head,0,2);
    showList(head);
}   


    


