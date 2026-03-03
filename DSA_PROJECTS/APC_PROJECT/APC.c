#include "APC.h"

int sign;
int Is_num(char *str)
{
    int i = 0;

    if(str[0] == '-' || str[0] == '+')
        i++;

    while(str[i])
    {
        if(str[i] < '0' || str[i] > '9')
            return FAILURE;
        i++;
    }
    return SUCCESS;
}

int largest_of_two(char *argv[])
{
    int num1 = 0, num2 = 0;
    if(argv[1][0] == '-')
        num1 = 1;

    if(argv[3][0] == '-')
        num2 = 1;

    if(strlen(argv[1]+num1) > strlen(argv[3]+num2))
        return 1;
                           
    else if(strlen(argv[1]+num1) < strlen(argv[3]+num2))
        return 2;
                
    else
    {
        if(strcmp(argv[1], argv[3]) > 0)
            return 1;

        else if(strcmp(argv[1], argv[3]) < 0)
            return 2;
            
        else
            return 0;
    }
}

int check_sign(char *argv[], Dlist **head3)
{
    int num1 = 1, num2 = 1, option = 0;
    if(argv[1][0] == '-')
    {
        num1 = -1;
    }
    if(argv[3][0] == '-')
    {
        num2 = -1;
    }
    int largest = largest_of_two(argv);
    switch(argv[2][0])
    {
        case '+':
            if(num1 > 0)
            {
                if(num2 < 0)
                {
                    if(largest == 2)
                        (*head3) -> data *= -1;
                }
            }
            else
            {
                if(num2 > 0)
                {
                    if(largest == 1)
                        (*head3) -> data *= -1;
                }
                else
                    (*head3) -> data *= -1;
            }
            break;

        case '-':
            if(num1 > 0)
            {
                if(num2 > 0)
                {
                    if(largest == 2)
                        ((*head3) -> data) *= -1;
                }
            }
            else
            {
                if(num2 < 0)
                {
                    if(largest == 1)
                        (*head3) -> data *= -1;
                }
                else
                    (*head3) -> data *= -1;
            }
            break;

            case 'X':
            case 'x':
            case '/':
            if((num1 < 0 && num2 > 0) || (num1 > 0 && num2 < 0))
                (*head3) -> data *= -1;
            break;
    }
}

int read_and_validate(char *argv[], Dlist **head1, Dlist **head2, Dlist **tail1, Dlist **tail2)
{
    if(Is_num(argv[1]) != SUCCESS || Is_num(argv[3]) != SUCCESS)
        return FAILURE;
    
    int num1 = 1, num2 = 1, option = 0;
    if(argv[1][0] == '-')
        num1 = -1;

    if(argv[3][0] == '-')
        num2 = -1;
    
    switch(argv[2][0])
    {
        case '+':
            if((num1 + num2) == 0) 
            {
                option = 2;
            }
            else   
                option =  1;
            break;

        case '-':
            if((num1 - num2) == 0)
                option =  2;
            else
                option = 1;
            break;

        case 'x':
        case 'X':
            option =  3;
            break;

        case '/':
            option = 4;
            break;

        default:
            option = FAILURE;
    }
    if(option == 2)
    {
        if(largest_of_two(argv) == 2)
            Load_data_to_list(argv[3], argv[1], head1, head2, tail1, tail2);
        else
            Load_data_to_list(argv[1], argv[3], head1, head2, tail1, tail2);
    }
    else
        Load_data_to_list(argv[1], argv[3], head1, head2, tail1, tail2);

    Remove_zeros(head1, tail1);
    Remove_zeros(head2, tail2);
        
    if((option == 4) && (*head2) == NULL)
    {
        printf("Divide by Zero -(Nan)\n");
        exit(1);
    }
    return option;
}

int Load_data_to_list(char *opr1, char *opr2, Dlist **head1, Dlist **head2, Dlist **tail1, Dlist **tail2)
{
    int i = 0;
    if(opr1[i] == '-' || opr1[i] == '+')
        i++;

    while(opr1[i])
    {
        insert_at_last(head1, tail1, (opr1[i] - '0'));
        i++;
    }
    
    i = 0;
    if(opr2[i] == '-' || opr2[i] == '+')
        i++;

    while(opr2[i])
    {
        insert_at_last(head2, tail2, (opr2[i] - '0'));
        i++;
    }
}

int insert_at_last(Dlist **head, Dlist **tail, int data)
{
    Dlist *new = malloc(sizeof(Dlist));
    new -> data = data;
    new -> next = NULL;
    new -> prev = *tail;
    
    if(*head == NULL)
    {
        *tail = *head = new;
        new -> prev = NULL;
        return SUCCESS;
    }
    (*tail) -> next = new;
    *tail = new;
    return SUCCESS;
}

int insert_at_first(Dlist **head, Dlist **tail, int data)
{
    Dlist *new = malloc(sizeof(Dlist));
    new -> data = data;
    new -> next = *head;
    new -> prev = NULL;
    
    if(*head == NULL)
    {
        *tail = new;
    }
    else
    {
        (*head) -> prev = new;
    }
    
    *head = new;
    return SUCCESS;
}

int Remove_zeros(Dlist **head, Dlist **tail)
{
    if(*head == NULL)
    {
        printf("Nothing to remove\n");
        return FAILURE;
    }

    if(((*head) -> data == 0) && ((*head) -> next) == NULL)
    {
        free(*head);
        *head = *tail = NULL;
        return SUCCESS;
    }
    
    while((*head) && (*head) -> data == 0)
    {
        Dlist *temp = *head;
        *head = (*head) -> next;
        if(*head)
        (*head) -> prev = NULL;
        free(temp);
    }
    return SUCCESS;
}

int delete_list(Dlist **head, Dlist **tail)
{
    if(*head == NULL)
    {
        printf(" List is empty \n");
        return FAILURE;
    }
    if((*head) -> next == NULL)
    {
        free(*head);
        *head = *tail = NULL;
        return SUCCESS;
    }

    *head = (*head) -> next;
    while((*head))
    {
        free((*head) -> prev);
        *head = (*head) -> next;
    }
    free(*tail);
    *head = *tail = NULL;
    return SUCCESS;
}

int print_list(Dlist *head)
{
	/* Cheking the list is empty or not */
	if (head == NULL)
	{
		printf("0\n");
		return FAILURE;
	}
	
	/* Assigning the temp value as head */
	Dlist *temp = head;	
	while (temp)		
	{
		/* Printing the list */
		printf("%d", temp -> data);

		/* Travering in forward direction */
		temp = temp -> next;
	}

	printf("\n");
	return SUCCESS;
}

int Compare(Dlist *head1, Dlist *head2)
{
    Dlist *temp1 = head1, *temp2 = head2;
    int count1 = 0, count2 = 0;

    while(temp1 || temp2)
    {
        if(temp1)
        {
            count1++;
            temp1 = temp1 -> next;
        }

        if(temp2)
        {
            count2++;
            temp2 = temp2 -> next;
        }
    }
    if(count1 < count2)
        return FAILURE;
    
    if(count1 > count2)
        return SUCCESS;

    temp1 = head1, temp2 = head2;
    while(temp1)
    {
        if(temp1 -> data > temp2 -> data)
            return SUCCESS;

        else if(temp1 -> data < temp2 -> data)
            return FAILURE;

        temp1 = temp1 -> next;
        temp2 = temp2 -> next;
    }
        return SUCCESS;
}