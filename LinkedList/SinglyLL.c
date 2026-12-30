#include <stdio.h>
#include<stdlib.h>

struct node 
{
    int data ;
    struct node *next ;
};

void InsertFirst(struct node **first , int iNo)
{
    struct node *newn = NULL;
    newn = (struct node*)malloc(sizeof(struct node));

    newn->data = iNo ;
    newn->next = NULL ;

    if(*first == NULL)
    {
        *first = newn ;
    }
    else
    {
        newn->next = *first ;
        *first = newn ;
    }

}

void InsertLast(struct node ** first , int iNo)
{
    struct node *newn = NULL;
    newn = (struct node *)malloc(sizeof(struct node));

    newn->data = iNo;
    newn->next = NULL ;

    if(*first == NULL)
    {
        *first = NULL ;
    }
    else if((*first)-> next == NULL)
    {
        (*first)->next = newn ;
    }
    else
    {
        struct node *temp = NULL ;

        temp=*first;
        while (temp -> next == NULL)
        {
            temp = temp->next;
        }
        
        temp->next = newn ;

    }

}
void DeleteFirst(struct node **first )
{
    if(*first == NULL)           //LL is empty
    {
        return ;
    }
    else if((*first)->next == NULL) //LL contsin one node
    {
        free(*first);
        *first = NULL;
    }
    else                                //LL contain more than one node
    {
        struct node *target = NULL;

        target = *first;
        (*first) = (*first)-> next ;
        free(target);

    }
}

void DeleteLast(struct node **first)
{
    if(*first == NULL )
    {
        return ;
    }
    else if((*first)->next == NULL)
    {
        free(*first);
        *first = NULL ;
    }
    else
    {
        struct node *temp = NULL ;
        temp = *first;
        while (temp -> next -> next  != NULL)
        {
            temp = temp->next;
        }
        
        free(temp->next);
        temp->next = NULL ;
    }
}

void Display(struct node *first )
{
    printf("LinkedList element are : \n");
    while (first != NULL)
    {
        printf("| %d | -> ",first->data);
        first = first->next;
    }
    printf("NULL\n");

}

int count(struct node *first )
{
    int icount = 0 ;
    while (first != NULL)
    {
        icount ++ ;
        first = first -> next ;
    }
    return icount ;
}

void InesrtAtPos(struct node **first, int iNo , int iPos)
{
    int iSize = 0 ;

    iSize = count(*first);

    if((iPos < 1 ) || (iPos > iSize+1))
    {
        printf("Invalid position \n");
        return ;
    }

    if(iPos == 1)
    {
        InsertFirst(first , iNo);
    }
    else if(iPos == iSize+1)
    {
        InsertLast(first , iNo);
    }
    else
    {
        struct node *temp = NULL ;
        struct  node *newn = NULL ;
    
        newn = (struct node *)malloc(sizeof(struct node));
        newn->data = iNo;
        newn->next = NULL ;
        
        int icnt = 0 ;
        temp = *first ;
        for(icnt = 1 ; icnt < iPos -1 ; icnt++)
        {
            temp = temp -> next ;
        }

        newn -> next = temp ->next ;
        temp -> next = newn ;
        
    }
}

void DeleteAtPos(struct node **first , int iPos)
{
    int isize = 0 ;

    isize = count(*first);

    if((iPos < 1) || (iPos > isize ))
    {
        printf("Invalid Position \n");
        return ;
    }

    if(iPos == 1)
    {
        DeleteFirst(first);
    }
    else if(iPos == isize)
    {
        DeleteLast(first);
    }
    else
    {
        int icnt = 0 ;
        struct node *temp = NULL;
        struct node *target = NULL ;
        temp = *first ;
        for(icnt = 1 ; icnt < iPos-1 ; icnt++)
        {
            temp = temp->next ;
        }
         
        target = temp->next ;
        temp -> next = target-> next ;
        free(target);
    }
}

int main()
{
    struct  node *Head = NULL ;
    int iRet = 0 ;

    InsertFirst(&Head , 11);
    InsertLast(&Head , 21);

    Display(Head);
    iRet = count(Head);
    printf("Number of Node are : %d\n",iRet);

    InesrtAtPos(&Head , 18 , 2);

    Display(Head);

    DeleteAtPos(&Head , 2);
    Display(Head);
    iRet = count(Head);
    printf("Number of Node are : %d\n",iRet);

    return EXIT_SUCCESS ;
}