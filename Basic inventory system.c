#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef enum{FALSE,TRUE} Boolean;

typedef struct item{
    int itemID;
    char itemName[100];
}Item;

typedef struct node{
    Item item;
    struct node *next;
}Node;

typedef struct inventory{
    int count;
    Node *top;
}Inventory;

void CreateInventory(Inventory *i){
    i->count=0;
    i->top=NULL;
    printf("The Inventory is created\n\n");
}
Boolean IsInventoryEmpty(Inventory *i){
    return (i->top==NULL);
    //return (count==0);

}
void push(Item *item,Inventory *i){
    Node *np;
    np=(Node *)malloc(sizeof(Node));
    np->item=*item;
    np->next=i->top;
    i->top=np;
    i->count++;
}


void pop(Item *item,Inventory *i){
    Node *np;
    np=i->top;
    *item=np->item;

    i->top=np->next;
    i->count--;
    free(np);
}

int main(){
    Inventory inv;
    Item item;
    CreateInventory(&inv);
    int choice;

    printf("---ABC Pvt Ltd - Warehouse Inventory System---\n\n");
    while(choice!=4){
        printf("1.Add Item(Push)\n");
        printf("2.Remove Item(Pop) \n");
        printf("3.Display Items \n");
        printf("4.Exit\n");
        printf("\n");
        printf("Enter your choice : ");
        scanf("%d",&choice);
        printf("\n");

        switch(choice){
        case 1:
            printf("Enter Item ID :");
            scanf("%d",&item.itemID);
            while(getchar() != '\n');
            printf("Enter Item Name :");
            fgets(item.itemName,sizeof(item.itemName),stdin);
            item.itemName[strcspn(item.itemName,"\n")]='\0';
            push(&item,&inv);
            printf("\n");
            break;
        case 2:
            pop(&item,&inv);
            printf("\n");
            break;
        case 3:
            Node *current =inv.top;

            printf("-------------------------------------------------\n");
            printf("|\tItem ID\t\t|\tItem Name\t|\n");
            printf("-------------------------------------------------\n");
            while(current!=NULL){
                printf("|%d\t\t\t|\t%s\t\t|\n",current->item.itemID,current->item.itemName);
                current = current->next;
            }
            printf("-------------------------------------------------\n");
            printf("\n");
            break;
        case 4:
            return 0;
            break;
        default:
            printf("Invalid input...!");
            printf("\n");
        }
    }
}
