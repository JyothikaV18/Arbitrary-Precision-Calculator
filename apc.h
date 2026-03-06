#ifndef APC_H
#define APC_H

#include<stdio.h>
#include<stdlib.h>

#define SUCCESS 0
#define FAILURE -1

typedef struct node
{
	struct node *prev;
	int data;
	struct node *next;
}Dlist;

//Include the prototypes here 

int read_and_validate(int argc, char *argv[]);

int insert_first(Dlist **headR, Dlist **tailR, int *data);

int insert_last(Dlist **headR, Dlist **tailR, int *data);

int delete_list(Dlist **headR, Dlist **tailR);

void digit_to_list(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2, char *argv[]);  

//Addition 
int addition(Dlist **head1,Dlist **tail1,
	Dlist **head2,Dlist **tail2,
	Dlist **headR,Dlist **tailR);

//Subtraction
int subtraction(Dlist **head1,Dlist **tail1,
	Dlist **head2,Dlist **tail2,
	Dlist **headR,Dlist **tailR);

//Multiplication
int multiplication(Dlist **head1, Dlist **tail1, 
	Dlist **head2, Dlist **tail2, 
	Dlist **headR, Dlist **tailR, 
	Dlist **headR2, Dlist **tailR2);

//Division 
int division(Dlist **head1,Dlist **tail1,
	Dlist **head2,Dlist **tail2,
	Dlist **headR,Dlist **tailR);

void print_list(Dlist *head);

#endif
