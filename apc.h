#ifndef APC_H
#define APC_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

/* Doubly Linked List Structure */
typedef struct node
{
    struct node *prev;
    int data;
    struct node *next;
} Dlist;

/* Status */
enum status
{
    failure,
    success
};

/* Function Declarations */

/* Validation */
enum status validate_operator_operand(char operand1[],
                                      char operand2[],
                                      char operator[]);

/* Conversion */
void convert_to_list(Dlist **head, Dlist **tail, char str[]);

/* Display */
void print_list(Dlist *head, Dlist *tail);

/* Insertion */
void insertfirst(Dlist **rhead, Dlist **rtail, int data);

/* Comparison */
int compare(Dlist *head1, Dlist *tail1,
            Dlist *head2, Dlist *tail2);

/* Arithmetic Operations */
void addition(Dlist *head1, Dlist *tail1,
               Dlist *head2, Dlist *tail2,
               Dlist **rhead, Dlist **rtail);

void subtraction(Dlist *head1, Dlist *tail1,
                 Dlist *head2, Dlist *tail2,
                 Dlist **rhead, Dlist **rtail);

void multiplication(Dlist *tail1, Dlist *tail2,
                    Dlist **rhead, Dlist **rtail);

void division(Dlist *head1, Dlist *tail1,
              Dlist *head2, Dlist *tail2,
              Dlist **rhead, Dlist **rtail,int sign1,int sign2);

/* Quotient Increment */
void increament_quotient(Dlist **head, Dlist **tail);

#endif