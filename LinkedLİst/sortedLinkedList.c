#include <stdio.h>
#include <stdlib.h>

struct s
{
    int number;
    char *name;
    float midterm;
    float lastterm;
} typedef Student;

struct n
{
    Student student;
    struct n *next;
} typedef Node;

Student createStudent(int number, char *name, float midterm, float lastterm){
    Student student;
    student.number = number;
    student.name = name;
    student.midterm = midterm;
    student.lastterm = lastterm;
    
    return student;
}

Node *createStudentNode(int number, char *name, float midterm, float lastterm)
{
    Node *node = (Node *)malloc(sizeof(Node));
    node->student=createStudent(number, name, midterm, lastterm);
    node->next = NULL;
    return node;
}

void printStudent(Student student){
    printf("{Number: %d, Name: %s, Midterm: %f, Lasterm: %f, Avarage: %f }", student.number, student.name, student.midterm, student.lastterm,(student.lastterm+student.midterm)/2);
}

void travesal(Node *iter){
    while(iter!=NULL){
        printStudent(iter->student);
        printf("\n");
        iter=iter->next;        
    }

}


void addStudentSequentaly(Node *iter,int number, char *name, float midterm, float lastterm){
    //boş 
    if(iter==NULL){
        printf("Please create list.");
    }
    //önüne ekleme
    if(iter->student.number>number){

    }
    //arasına ekleme
    //sonuna ekleme
}


int main()
{
    Node *head = createStudentNode(25, "Husna", 25, 100);
    travesal(head);
    addStudentSequentaly(head, 24, "Emre", 30, 40);
    traversal(head);
    // sıralı ekleme numara ile
    // silme
    // güncelleme
}