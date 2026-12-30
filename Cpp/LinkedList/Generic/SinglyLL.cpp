//Singly Linear LinkedList

#include<iostream>
using namespace std;

#pragma pack(1)

template <class T>
struct Snode
{
    T data ;
    struct Snode *next ;
};

template <class T>
class SinglyLL
{
    public:
        struct Snode<T> *first ;
        int iCount ;

        SinglyLL();
        void InsertFirst(T No);
        void InsertLast(T No);
        void InsertAtPos(T No , int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
        void Display();
        int Count();

};

template <class T>
SinglyLL<T> :: SinglyLL()
{
    cout<<"object of singlyLL is created\n";

    first = NULL ;
    iCount = 0 ;
}

template <class T>
void SinglyLL<T> ::  InsertFirst(T No)
{
    struct Snode <T>  *newn = NULL;

    newn = new Snode<T> ;

    newn->data = No;
    newn->next = NULL;
    
    if(first == NULL)     
    {
        first = newn;
        
    }
    else     
    {
        newn->next = first;
        first = newn;
    }

    iCount++ ;
}
   
template <class T>
void SinglyLL<T> ::  InsertLast(T No)
{
    struct Snode <T>  *newn = NULL;

    newn = new Snode<T> ;

    newn->data = No;
    newn->next = NULL;
    
    if(first == NULL)     
    {
        first = newn;
        
    }
    else     
    {
       struct Snode <T> *temp = NULL ;
       temp = first ;
       while (temp -> next != NULL)
       {
            temp = temp -> next ;
       }
       
       temp -> next = newn ;
    }

    iCount++ ;
}

template <class T>
void SinglyLL <T> :: InsertAtPos(T NO , int iPos)
{
    int iSize = 0 , i=0 ;
    struct Snode<T> *temp =  NULL ;
    struct Snode<T> * newn = NULL ;

    if((iPos < 1) || ( iPos > iCount+1))
    {
        printf("Invalide Position\n");
        return ;
    }

    if(iPos == 1)
    {
        InsertFirst(NO);
    }
    else if(iPos == iCount+1)
    {
        InsertLast(NO);
    }
    else
    {
        temp = first;
        newn = new Snode<T>;
        
        newn -> data = NO ;
        newn -> next = NULL ;

        for(i=1 ; i<iPos-1 ; i++ )
        {
            temp = temp -> next ;
        }

        newn -> next = temp -> next ;
        temp -> next = newn ;

        iCount++ ;
    }

}

template <class T>
void SinglyLL <T> :: DeleteFirst()
{
    struct Snode <T> *temp = NULL ;

    if(first == NULL)                      //if LL is empty
    {
        return ;
    }
    else if(first->next == NULL )            // if LL contains one node
    {
        delete first;
        first = NULL ;
    }
    else                                        // if LL contains more than one node
    {
        temp = first;
        first = first -> next ;
        delete temp;
    }

    iCount-- ;
}

template <class T>
void SinglyLL <T> :: DeleteLast()
{
    struct Snode <T> * temp = NULL ;

    if(first == NULL)                   //LL is empty
    {
        return ;
    }
    else if (first -> next == NULL)         //LL contains One node
    {
        delete first ;
        first = NULL ;

    }
    else                                       //LL contains More than one node
    {
        temp = first ;

        while(temp -> next -> next != NULL)
        {
            temp = temp -> next;
        }

        delete temp -> next ;
        temp -> next = NULL ;
        
    }
    iCount-- ;
}

template <class T>
void SinglyLL <T> :: DeleteAtPos(int iPos)
{
    struct Snode<T> *temp = NULL ;
    struct Snode<T> *target = NULL ;

    int i = 0 ;
           
    if((iPos < 1) || (iPos > iCount))
    {
        cout << "Invalid Position\n";
    }
    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first ;

        for( i = 1 ; i < iPos-1 ; i++)
        {
            temp = temp -> next ;
        }

        target = temp -> next ;
        temp -> next = temp -> next -> next ;

        delete target ;
        
        iCount -- ;
    }
}

template <class T>
void SinglyLL <T> :: Display()
{
    printf("Elements of the linklist are :\n");
    struct Snode <T> *temp = NULL ;

    temp = first ;

    while(temp != NULL)
    {
        cout<< "| "<<temp->data <<" | -> ";
        temp = temp -> next ;
    }

    cout<<"NULL\n";
}
   
template <class T>
int SinglyLL <T> :: Count()
{
    return iCount ;
}
int main()
{
    SinglyLL <char> *cobj = new SinglyLL<char>();
   SinglyLL <double> *dobj = new SinglyLL<double>();
   int iRet = 0 ;

   cobj->InsertFirst('D');
   cobj->InsertFirst('C');
   cobj->InsertFirst('B');
   cobj->InsertFirst('A');

   cobj->Display();
   iRet = cobj->Count();
   cout<<"Number of nodes is : "<<iRet<<"\n";


    dobj->InsertFirst(11.90);
    dobj->InsertFirst(21.90);
    dobj->InsertFirst(51.90);
    dobj->InsertFirst(101.90);

    dobj->Display();
    iRet = dobj->Count();
    cout<<"Number of nodes is : "<<iRet<<"\n";

   
    cobj->DeleteLast();
    cobj->DeleteFirst();
    
    cobj->Display();
    iRet = cobj->Count();
    cout<<"Number of nodes is : "<<iRet<<"\n";

    dobj->DeleteLast();
    dobj->DeleteFirst();

    dobj->Display();
    iRet = dobj->Count();
    cout<<"Number of nodes is : "<<iRet<<"\n";

    cobj->InsertAtPos('F',2);
    cobj->Display();
    iRet = cobj->Count();
    cout<<"Number of nodes is : "<<iRet<<"\n";

    cobj->DeleteAtPos(2);
    cobj->Display();
    iRet = cobj->Count();
    cout<<"Number of nodes is : "<<iRet<<"\n";
    

    delete cobj;
    delete dobj ;


    return EXIT_SUCCESS ;

}