#include<stdio.h>
#include<stdlib.h>

 typedef struct node{
    float data ;
     struct node *next;
}node;

 void createList(node **head);
  void middleNode( node *head );
  node* getNode(node *head);
 void display( node *head);

 int main() {
node *head = NULL;
int choice;

do{
    printf("\n-----MENU-----\n");
    printf("\n1.createList");
    printf("\n2.Find middle node");
    

    printf("\n 3.print linked list");
    printf("\n 4. Exit the program\n");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

 switch(choice){
            case 1:createList(&head);  
            break;
            case 2:middleNode(head);
            break;
            
            case 3: display(head);
            break;
            case 4: printf("\nEXit the program");
            break;
            default: printf("Invalid choice\n");
            break;


 }
}while(choice!=4);
 
return 0;
 }






void createList(node **head){
     float data;
    node *newnode, *temp ;
     temp=*head;
    newnode=(node *)malloc(sizeof(node));
    if(!newnode){
        printf("Memory allocation failed\n");
        return;
    }
    newnode->next=NULL; // Initialize next pointer to NULL
    if(*head==NULL){
        *head=newnode; // if the list is empty ,set new node as head
       


    }

    else{
        while(temp->next!=NULL){
            temp=temp->next;
        }

        temp->next=newnode;
        


    }


    printf("\nEnter the data: ");

    scanf("%f",&data);
    
newnode->data=data;
    return;

  }

   void display(node *head){
    float data;
    
    if (head==NULL){
        printf("\nthe list is empty :\n");
        return;
    }
    printf("\nLinked list :");
    int count=0;
    node *temp=head;
    while(temp != NULL){

        printf(" [%.2f] ->",temp->data);
    temp=temp->next;
    count++;
    }
    printf("NULL\n");
    printf("the no of node present in linked list is : %d\n",count);

return ;

 }



   void middleNode( node *head ){
    if(head==NULL){
        printf("The list is empty ");
        return;
    }
    node *middle=getNode(head);

    printf("\nThe middle node is :");
    printf("%f",middle->data);
    return;

   }

   node* getNode(node *head){
    node *slow=head;
    node *fast=head;
    while(fast!=NULL && fast->next!=NULL){

        slow=slow->next;
        fast=fast->next->next;
    }
    return slow;
   }




