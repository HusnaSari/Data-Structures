#include <stdio.h>
#include <stdlib.h>


struct n
{
    int data;
    struct n* right;
    struct n* left;
}typedef Node;

Node *insertNode(int key){
    Node *temp=(Node *)malloc(sizeof(Node));
    temp->data=key;
    temp->left=NULL;
    temp->right=NULL;
    return temp;
}

Node *insertNodeToTree(Node *node,int key){
    
    if(node==NULL)
        return insertNode(key);
    
    if(node->data > key)
        node->left=insertNodeToTree(node->left,key);
    else
        node->right=insertNodeToTree(node->right,key);
    
    return node;
}

void showTheTree(Node *root){
     printf("     %d  \n",root->data);
     printf("  %d    %d ",root->left->data,root->right->data);
}


Node *findNode(Node *root,int key){
    if(root!=NULL){
        printf("The number that checked:%d",root->data);
    }
    if(root->data==key||root==NULL)return root;
    if(key<root->data)
        findNode(root->left,key);
    else
        findNode(root->right,key);
}

Node *deleteNode(Node *node,int key){
    Node *p, *q;
    if(node==NULL)
        return NULL;
    if(node->data == key){
        if(node->left==node->right){
            free(node);
            return NULL;
        }
        else{
            if(node->left==NULL){
                p=node->right;
                free(node);
                return p;
            }
            else if(node->right==NULL){
                q=node->left;
                free(node);
                return q;
            }
            else{
                p=q=node->right;
                while(p->left!=NULL)
                    p=p->left;
                p->left=node->left;
                free(node);
                return q;
            }
        }
    }
    else if(node->data<key)
        node->right=deleteNode(node->right,key);
    else
        node->left=deleteNode(node->left,key);

    return node;
}
void preorder(Node*root){
    if(root!=NULL){
        printf("%d  ",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

int main(){
    Node *root=NULL;
    root=insertNodeToTree(root,11);
    root=insertNodeToTree(root,6);
    root=insertNodeToTree(root,8);
    root=insertNodeToTree(root,19);
    root=insertNodeToTree(root,4);
    root=insertNodeToTree(root,13);
    root=insertNodeToTree(root,5);
    root=insertNodeToTree(root,17);
    root=insertNodeToTree(root,43);
    root=insertNodeToTree(root,49);
    root=insertNodeToTree(root,16);
    root=insertNodeToTree(root,31);
    root=insertNodeToTree(root,32);

    root=deleteNode(root,19);
    Node *f;
    f=findNode(root,31);
    printf("%d",f->left->data);

    //preorder(root);


}
