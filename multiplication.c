#include"apc.h"

void multiplication(Dlist *tail1,Dlist *tail2,Dlist **rhead,Dlist **rtail)
{
    // printf("Entered Multiplication\n");
    int result,carry;
    
    Dlist *head[2]={NULL};
    Dlist *tail[2]={NULL};
    int i=0;
    while(tail2!=NULL)
    {   
        Dlist *t=tail1;
        result=0,carry=0;
        // Dlist * head[i]=NULL;
        // Dlist * tail[i]=NULL;
        // head[i]=malloc(sizeof(Dlist));
        for(int j=0;j<i;j++)
        {
            insertfirst(&head[1],&tail[1],0);
        }
        while(t!=NULL)
        {
            int temp=(((t->data)*(tail2->data))+carry); 
            result=temp%10;
            carry =temp/10;
            
            insertfirst(&head[1],&tail[1],result);
            t=t->prev;
        }
        if(carry!=0)
        {
            insertfirst(&head[1],&tail[1],carry);            
        }
        // printf("Partial Product %d:  ",i+1);
        // print_list(head[i],tail[i]);
  
        if (head[0] == NULL)
        {
            head[0] = head[1];
            tail[0] = tail[1];

            head[1] = NULL;
            tail[1] = NULL;
        }
        else
        {
            Dlist *new_head = NULL;
            Dlist *new_tail = NULL;

            // Add accumulated result and new partial product
            addition(head[0], tail[0],
                     head[1], tail[1],
                     &new_head, &new_tail);

            // Delete old accumulated result
            Dlist *temp = head[0];

            while (temp != NULL)
            {
                Dlist *del = temp;
                temp = temp->next;
                free(del);
            }

            // Delete new partial product
            temp = head[1];

            while (temp != NULL)
            {
                Dlist *del = temp;
                temp = temp->next;
                free(del);
            }

            // Store addition result in head[0]
            head[0] = new_head;
            tail[0] = new_tail;

            head[1] = NULL;
            tail[1] = NULL;
        }
        tail2 = tail2->prev;
        i++;
    }

    *rhead = head[0];
    *rtail = tail[0];
}