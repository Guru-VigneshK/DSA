/*APC - Arbitrary Precisin Calculator
NAME : GURU VIGNESH K
DESCRIPTION : Implementing the bc command*/
#include "APC.h"

int main(int argc, char *argv[])
{
    int signe = 0, option = 0;
    if(argc != 4)
    {
        printf("Insufficient arguments\n");
        return FAILURE;
    }
        Dlist *head1 = NULL, *head2 = NULL, *head3 = NULL;
        Dlist *tail1 = NULL, *tail2 = NULL, *tail3 = NULL;
    if((option = read_and_validate(argv, &head1, &head2, &tail1, &tail2)) != FAILURE)
    {
        printf("Input Validation is Success\n");
        switch(option)
        {
            case 1:
                Addition(&head1, &head2, &head3, &tail1, &tail2, &tail3);
                break;

            case 2:
                Subtraction(&head1, &head2, &head3, &tail1, &tail2, &tail3);
                break;

            case 3:
                Multiply(&head1, &head2, &head3, &tail1, &tail2, &tail3);
                break;

            case 4:
                Division(&head1, &head2, &head3, &tail1, &tail2, &tail3);
                break;
        }
        Remove_zeros(&head3, &tail3);
        check_sign(argv, &head3);
        printf("Result -> ");
        print_list(head3);
        printf("\n");
    }
    else
    {
        printf("Input Validation is failed\n");
        return FAILURE;
    }
    return SUCCESS;
}