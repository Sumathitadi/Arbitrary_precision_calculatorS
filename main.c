/*
Name:tadi sumathi
Batch ID: 26015_084(26015A)

Project Title: Accurate Precision Calculator (APC)
Description:
    The calculator supports addition, subtraction, multiplication, and division of positive and negative integers.
     Allows the calculator to perform arithmetic operations on large integers beyond the storage limits.To understand and apply Doubly Linked List data structures.
     To perform digit-by-digit arithmetic operations.
     Addition:Adds two large integers digit by digit, handling carry when the sum exceeds 9.
     Subtraction: Subtracts two large integers digit by digit, handling borrowing and removing leading zeros.
     Multiplication: Multiplies two large integers using the partial-product method and adds the intermediate results.
     Division: Divides two large integers using repeated subtraction to calculate the quotient and remainder, with division-by-zero handling.

*/
#include "apc.h"
int main(int argc,char *argv[])
{
    enum status st;
    if(argc!=4)
    {
        printf("Enter exactly 3 arguments\n. Example: ./a.out 2 'x' 3\n");
        // printf("operand1 'operator' operand2\n");
        return 0;
    }
   int sign1=1,sign2=1;
   if(argv[1][0]=='-')
   {
    sign1=-1;
   }
   if(argv[3][0]=='-')
   {
    sign2=-1;

   }
    st=validate_operator_operand(argv[1],argv[3],argv[2]);
   
    if(st==failure)
    {
        return 0;
    }
  
    Dlist *head1=NULL,*head2=NULL,*tail1=NULL,*tail2=NULL;
    // //Function to convert string to list
    convert_to_list(&head1,&tail1,argv[1]); //operand 1
    convert_to_list(&head2,&tail2,argv[3]); //operand 2
    if(head1==NULL  || head2==NULL)
    {
        printf("Memory allocation or conversion failed\n");
        return 0;
    }
    printf("Printing Dlist1 \n");
    if(sign1==-1)
    {
        printf("-");
    }
    print_list(head1,tail1);
     printf("Printing Dlist2 \n");
    if(sign2==-1)
    {
        printf("-");
    }
     print_list(head2,tail2);
     //Removing Leading zeros before comparison
    while(head1 != tail1 && head1->data == 0)
    {
        Dlist *temp = head1;
        head1 = head1->next;
        head1->prev = NULL;
        free(temp);
    }
    while(head2 != tail2 && head2->data == 0)
    {
        Dlist *temp = head2;
        head2 = head2->next;
        head2->prev = NULL;
        free(temp);
    }


    Dlist *rhead=NULL,*rtail=NULL;
    // rhead=NULL;
    // rtail=NULL;

    //ADDITION
    if(strcmp(argv[2],"+")==0)
    {
        printf("Addition of two numbers:\n");
        if(sign1==sign2)
        {
            addition(head1,tail1,head2,tail2,&rhead,&rtail);
            if(sign1 == -1 && !(rhead == rtail && rhead->data == 0))
            {
              
                    printf("-");
                
            }
        }
        else        //
        {
            int res=compare(head1,tail1,head2,tail2);
            if(res==0)          //If all numberss are same in both list 
            {
                insertfirst(&rhead,&rtail,0);
            }
            else if(res==1)         //if first number is greater
            {
                subtraction(head1,tail1,head2,tail2,&rhead,&rtail);
                
                if(sign1==-1)
                {
                    printf("-");
                }
            }
            else        //if second number is greater
            {
                subtraction(head2,tail2,head1,tail1,&rhead,&rtail);
                if(sign2==-1)
                {
                    printf("-");
                }

            }
        }
        
        print_list(rhead,rtail);
    }
    //SUBTRACTION
    else if(strcmp(argv[2],"-")==0)
    {
        printf("Subtraction of two numbers:\n");
        if(sign1!=sign2)
        {
            //if signs are different numbers are added
            addition(head1,tail1,head2,tail2,&rhead,&rtail);
            if(sign1==-1 && !(rhead == rtail && rhead->data == 0))
            { 
                printf("-");
            }
        }
        else
        {
            int res=compare(head1,tail1,head2,tail2);
            // printf("Printing result Dlist \n");
            if(res==0)
            {
                insertfirst(&rhead,&rtail,0);
            }
            else if(res==1)
            {
                subtraction(head1,tail1,head2,tail2,&rhead,&rtail);
                if(sign1==-1)
                {
                    printf("-");
                }
            }
            else
            {
                subtraction(head2,tail2,head1,tail1,&rhead,&rtail);
                if( sign1==1)
                {
                    printf("-");
                }
            }

        }

        print_list(rhead,rtail);
    }

    //MULTIPLICATION
    else if(strcmp(argv[2],"X")==0||strcmp(argv[2],"x")==0)
    {
        printf("Multiplication of two numbers:\n");
        multiplication(tail1,tail2,&rhead,&rtail);
        if(rhead!=NULL && (sign1 * sign2==-1)&&  !(rhead==rtail && rhead->data ==0))
        {
            printf("-");            
        }
        print_list(rhead,rtail); 

    }
    //DIVISION
    else if(strcmp(argv[2],"/")==0)
    {
        division(head1,tail1,head2,tail2,&rhead,&rtail,sign1,sign2);
        //for remainder
        printf("Remainder:\n");
        if(rhead != NULL &&
               sign1 == -1 &&
               !(rhead == rtail && rhead->data == 0))
        {
            printf("-");
        }

        
        print_list(rhead,rtail);

    }
    else
    {
        printf("Invalid Operator\n");
    }


}


