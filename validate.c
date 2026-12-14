#include"apc.h"


enum status validate_operator_operand(char operand1[],char operand2[],char operator[]) 
{
    int i=0;
    if(operand1[i]=='+' || operand1[i]=='-')
    {
        i++;
    }
    if(operand1[i]=='\0')
    {
        printf("Operand 1 is empty\n");
        return failure;
    }
    while(operand1[i]!='\0')
    {
        if(!(isdigit((unsigned char)operand1[i])))
        {
            printf("Enter only digits  in operand 1: %s \n",operand1);
            return failure;
        }
        i++;
    }
    i=0;
    if(operand2[i]=='+' || operand2[i]=='-')
    {
        i++;
    }
    if(operand2[i]=='\0')
    {
        printf("Operand 2 is empty\n");
        return failure;
    }
    while(operand2[i]!='\0')
    {
        if(!(isdigit(operand2[i])))
        {
            printf("Enter only digits  in operand 2: %s \n",operand2);
            return failure;

        }
        i++;
    }
    if(!((strcmp(operator,"+")==0)||(strcmp(operator,"-")==0)||(strcmp(operator,"/")==0)||strcmp(operator,"X")==0||strcmp(operator,"x")==0))
    {
        printf("Enter Valid operator ex: + - x X /\n");
        return failure;
    }
    
    return success;
}
void convert_to_list(Dlist **head,Dlist **tail,char str[])
{
    int i=0;
    *head=NULL;
    *tail=NULL;
    //skip the sign
    if(str[i]=='+' || str[i]=='-')
    {
        i++;
    }
    while(str[i]!='\0')
    {
        int n=str[i]-'0';       //Converts character to digit
        //Create A NODE
        Dlist *new=malloc(sizeof(Dlist));
        new->prev=*tail;
        new->data=n;
        new->next=NULL;

        //Insert at Last
        
        if(*head==NULL)
        {
            *head=new;
            *tail=new;
        }
        else
        { 
            (*tail)->next=new;
            *tail=new;
        }
        i++;
    } 

}
void print_list(Dlist *head,Dlist * tail)
{
    // //For Leading Zeros
    while(head!=NULL && head->data==0 && head!=tail)
    {
        head=head->next;
    } 

    while(head!=NULL)
    {

        printf("%d",head->data);
        head=head->next;
    }
    printf("\n");

}

void insertfirst(Dlist ** rhead,Dlist **rtail,int data)
{
    Dlist *new=malloc(sizeof(Dlist));
    if(new==NULL)
    {
        return;
    }
    new->data=data;
    new->prev=NULL;
    new->next=NULL;
    if(*rhead==NULL && *rtail==NULL)
    {
        *rhead=new;
        *rtail=new;
    }
    else
    {
        new->next=(*rhead);
        (*rhead)->prev=new;
        *rhead=new;

    }
}
int compare(Dlist *head1,Dlist * tail1,Dlist * head2,Dlist * tail2)
{
     //  Handle leading zeros during comparison
    while(head1 != tail1 && head1->data == 0)
    {
        head1 = head1->next;
    } 
    while(head2 != tail2 && head2->data == 0)
    {
        head2 = head2->next;
    } 
    int count1=0,count2=0; 
    Dlist * temp1=head1;

    while(temp1!=NULL)
    {
        count1++;
        temp1=temp1->next;
    }
    Dlist *temp2=head2;
    while(temp2!=NULL)
    {
        count2++;
        temp2=temp2->next;
    }
    if(count1<count2)
    {
        return 2;
    }
    else if(count1>count2)
    {
        return 1;
    }
    else
    {     
        while((head1)!=NULL)
        {
            if((head1)->data>(head2)->data)
            {
                return 1;                                
            }
            else if((head1->data)<(head2->data))
            {
                return 2;
            }
                
            head1=(head1)->next;
            head2=(head2)->next;

        }
        return 0;
    }   
}
