#include"apc.h"

void subtraction(Dlist *head1,Dlist *tail1,Dlist *head2,Dlist *tail2,Dlist **rhead,Dlist **rtail)
{
    // printf("entered subtraction\n");
    (void)head1;
(void)head2;
    int result,borrow=0;
    while(tail1!=NULL && tail2!=NULL)
    {
        result=tail1->data-tail2->data-borrow;
        if(result<0)
        {
            result=result+10;
            borrow=1;
        }
        else
        {
            borrow=0;
        }
        insertfirst(rhead,rtail,result);
        tail1=tail1->prev;
        tail2=tail2->prev;
    }
    while(tail1!=NULL)
    {
        result=tail1->data-borrow;
        if(result<0)
        {
            result=result+10;
            borrow=1;
        }
        else{
            borrow=0;
        }
        insertfirst(rhead,rtail,result);
        tail1=tail1->prev;
    }


    while(*rhead!=NULL && (*rhead)->data==0 && *rhead!=*rtail)
    {
        Dlist *temp =*rhead;
        *rhead=(*rhead)->next;
        (*rhead)->prev=NULL;
        free(temp);
    }
}