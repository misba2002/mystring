#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *link;
};
int main()
{
    struct node node1;
    struct node *head = (struct node *) malloc(sizeof(struct node));
    head->data=15;
    head->link=NULL;
    
    struct node *end = malloc(sizeof(struct node));
    end->data=25;
    head->link=end;
     
    printf("The sum of bothe the nodes  is %d\n", head->data+head->link->data);
}