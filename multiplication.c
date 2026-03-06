#include "apc.h"

int multiplication(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR, Dlist **headR2, Dlist **tailR2)
{
    int count = 0, carry = 0, mul, num1, num2, res;
    int flag = 0;  
    Dlist *backup_head = NULL;
    Dlist *backup_tail = NULL;

    Dlist *temp1 = *tail1;  
    Dlist *temp2 = *tail2;  
    
    while(temp2 != NULL)
    {
        carry = 0;  
        
        while(temp1 != NULL)
        {
            num1 = temp1->data;
            num2 = temp2->data;

            mul = num1 * num2 + carry;
            res = mul % 10;  
            carry = mul / 10; 

            temp1 = temp1->prev; 

            if(count == 0)
            {
                insert_first(headR, tailR, &res);  
            }
            else
            {
                insert_first(headR2, tailR2, &res);  
                flag = 1;  
            }
        }
        
        if (carry > 0)
        {
            if(count == 0)
            {
                insert_first(headR, tailR, &carry);
            }
            else
            {
                insert_first(headR2, tailR2, &carry);
                flag = 1;
            }
        }

        if(flag == 1)
        {           
            int i;
            //Adding zeros
            for(i = 0; i < count; i++)
            {
                int add_zero = 0;
                insert_last(headR2, tailR2, &add_zero);
            }

            if(addition(headR, tailR, headR2, tailR2, &backup_head, &backup_tail) == SUCCESS)
            {
                
                delete_list(headR, tailR);
                delete_list(headR2, tailR2);
                *headR = backup_head;
                *tailR = backup_tail;
                backup_head = NULL;
                backup_tail = NULL;
            }
            flag = 0;  
        }
        
        temp2 = temp2->prev;
        temp1 = *tail1;  
        count++;  
    }
}
