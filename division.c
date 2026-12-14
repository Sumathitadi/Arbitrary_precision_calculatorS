#include"apc.h"
void division(Dlist *head1,Dlist *tail1,Dlist * head2,Dlist *tail2,Dlist **rhead,Dlist **rtail,int sign1,int sign2)
{
    // int count=0;
    Dlist *qhead=NULL;
    Dlist *qtail=NULL;

    if(head2==NULL || (head2==tail2 &&(head2->data==0)))
    {
        printf("Division by zero is not possible\n");
        *rhead = NULL;
        *rtail = NULL;
        return;
    }
    insertfirst(&qhead,&qtail,0);
    int cmp=compare(head1,tail1,head2,tail2);
    //cmp is 1 if head1 is greater than head2 (head1>head2)
    //cmp is 2 if head2 is greaater than head1(head1<head2)     //in this no need to perform division because divedend is less than divisor
    //cmp is 0 if head1 and head2 both are in count and values

    while(cmp==1 || cmp==0)
    {
        Dlist *n_head=NULL;
        Dlist *n_tail=NULL;
         
        Dlist *temp=head1;  //To free nodes in head1

        subtraction(head1,tail1,head2,tail2,&n_head,&n_tail);           //stores the subtraction result of head1 and tail1 in =n_head and n_tail 
        // head1=n_head;       //assigned subtraction result head1 to head1
        // tail1=n_tail;        //assigned subtraction result taail to tail1


        while(temp!=NULL)
        {
            Dlist *next=temp->next;
            free(temp);
            temp=next;
        }
        head1=n_head;       //assigned subtraction result head1 to head1
        tail1=n_tail;       //assigned subtraction result taail to tail1
        // count++;
        // printf("Count = %d\n",count);
        increament_quotient(&qhead,&qtail);
        cmp = compare(head1, tail1, head2, tail2);
    }
    printf("Quotient:\n");
    if (sign1 * sign2 == -1 &&
        !(qhead == qtail && qhead->data == 0))
    {
        printf("-");
    }
    print_list(qhead,qtail);
    *rhead=head1;
    *rtail=tail1;
    //Now the remainder is in head1 tail1 and rhead rtail

}
void increament_quotient(Dlist **head,Dlist **tail)
{
    Dlist *temp=*tail;
    while(temp!=NULL && temp->data==9)
    {
        temp->data=0;
        temp=temp->prev;
    }
    if(temp==NULL)
    {
        insertfirst(head,tail,1);
    }
    else
    {
        (temp->data)++;
    }
}