#include <stdio.h>
#include <stdlib.h>

struct n
{
    int data;
    struct n* right;
    struct n* left;
}typedef Node;

Node *insertNodeToTree(Node *node,Node *Noderight, Node *Nodeleft){
    
    int data=Noderight->data+Nodeleft->data;
    node->data= data;
    node->left=Nodeleft;
    node->right=Noderight;
    return node;
}

Node *insertRootNodeToTree(Node *node,Node *Noderight){
    
}
int main()
{
    printf("Anam babam");
    
    int arr[8], num, x, y, temp; 
    Node *root=NULL; 
    
    printf("Please Enter the Number of Elements you want in the array: ");
    scanf("%d", &num);
    Node *dizi[2*num-1];
    printf("Please Enter the Value of Elements: ");
    for(x = 0; x < num; x++)
        scanf("%d", &arr[x]);
    for(x = 0; x < num - 1; x++){       
        for(y = 0; y < num - x - 1; y++){          
            if(arr[y] > arr[y + 1]){               
                temp = arr[y];
                arr[y] = arr[y + 1];
                arr[y + 1] = temp;
            }
        }
    }
    for (x = 0; x < num ; x++)
    {
        dizi[x]->data=arr[x];
        
    }

    for (x = 0; x < num - 1; x++){
        root=insertNodeToTree(root,dizi[x+1],dizi[x]);
    }

    
    printf("Array after implementing bubble sort: ");
    for(x = 0; x < num; x++){
        printf("%d  ", arr[x]);
    }

    
    return 0;


}