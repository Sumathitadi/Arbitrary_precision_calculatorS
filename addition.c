#include"apc.h"

void addition(Dlist *head1,Dlist *tail1,Dlist *head2,Dlist *tail2,Dlist **rhead,Dlist **rtail)
{
    // printf("entered addition");
    (void)head1;
(void)head2;
    int result,carry=0;
    *rhead=NULL;
    *rtail=NULL;
    while(tail1!=NULL && tail2!=NULL )
    {
        // carry=0;
        if((tail1->data+tail2->data+carry)>9)
        {
            result=(tail1->data+tail2->data+carry)%10;
            // carry=0;
            carry=(tail1->data+tail2->data+carry)/10;
        }
        else
        {
            result=tail1->data+tail2->data+carry;
            carry=0;
        }
        
        insertfirst(rhead,rtail,result);

        tail1=tail1->prev;
        tail2=tail2->prev;      
    }
    while(tail1!=NULL)
    {
        result=tail1->data+carry;
        carry=result/10;            //if result is greater than 9 then it gives carry i.e., stored in carry var
        result=result%10;
        insertfirst(rhead,rtail,result);
        tail1=tail1->prev;

    }
    while(tail2!=NULL) 
    {
        result=tail2->data+carry;           
        carry=result/10;                //if result is greater than 9 then it gives carry i.e., stored in carry var
        result=result%10;
        insertfirst(rhead,rtail,result);
        tail2=tail2->prev;

    }
    // print_list(*rhead);
     if(carry != 0)
    {
        insertfirst(rhead,rtail,carry);
    }
    if(*rhead == NULL)
    {
        insertfirst(rhead,rtail,0);
    }
}
