#ifndef APC
#define APC

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

#define SUCCESS 0
#define FAILURE -1

typedef struct node
{
	int data;
	struct node *prev;
	struct node *next;
}Dlist;

int read_and_validate(char *argv[], Dlist **head1, Dlist **head2, Dlist **tail1, Dlist **tail2);
int Is_num(char *str);
int Load_data_to_list(char *opr1, char *opr2, Dlist **head1, Dlist **head2, Dlist **tail1, Dlist **tail2);
int insert_at_last(Dlist **head, Dlist **tail, int data);
int insert_at_first(Dlist **head, Dlist **tail, int data);
int delete_list(Dlist **head, Dlist **tail);
int Remove_zeros(Dlist **head, Dlist **tail);
int Compare(Dlist *head1, Dlist *head2);
int largest_of_two(char *argv[]);
int check_sign(char *argv[], Dlist **head3);
int print_list(Dlist *head);
int Addition(Dlist **head1, Dlist **head2, Dlist **head3, Dlist **tail1, Dlist **tail2, Dlist **tail3);
int Subtraction(Dlist **head1, Dlist **head2, Dlist **head3, Dlist **tail1, Dlist **tail2, Dlist **tail3);
int Multiply(Dlist **head1, Dlist **head2, Dlist **head3, Dlist **tail1, Dlist **tail2, Dlist **tail3);
int Division(Dlist **head1, Dlist **head2, Dlist **head3, Dlist **tail1, Dlist **tail2, Dlist **tail3);

#endif