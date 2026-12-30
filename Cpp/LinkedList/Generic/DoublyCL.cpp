#include<iostream>
using namespace std;

#pragma pack(1)

template <class T>
struct Dnode
{
    T data ;
    struct Dnode *next ;
    struct Dnode *prev ; 
};

template<class T>
class DoublyCL
{
    public:
        struct Dnode<T> *first ;
        struct Dnode<T>*last ;
        int iCount ;

        DoublyCL();
        void InsertFirst(T No);
        void InsertLast(T No);
        void InsertAtPos(T No , int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
        void Display();
        int Count();

};

template<class T>
DoublyCL<T> :: DoublyCL()
{
    cout<<"object Created Successfully \n";

    first = NULL ; 
    last = NULL ;
    iCount = 0 ;
}

template <class T>
void DoublyCL <T> :: InsertFirst(T No)
{
    struct Dnode<T> * newn = NULL ;
    newn = new Dnode<T>;

    newn -> data = No ;
    newn -> next = NULL ;
    newn -> prev = NULL ;

    if((first == NULL) && (last == NULL))             //LL is Empty
    {
        first = newn ;
        last = newn ;
    }
    else                            //  LL contain atleast one element
    {
        newn -> next = first ;
        first -> prev = newn ;
        first = newn ;
    }

    last  -> next = first ;
    first -> prev = last ;

    iCount++ ;
}


template <class T>
void DoublyCL <T> :: InsertLast(T No)
{
    struct Dnode <T> * newn = NULL ;
    newn = new Dnode<T>;

    newn -> data = No ;
    newn -> next = NULL ;
    newn -> prev = NULL ;

    if((first == NULL) && (last == NULL))             //LL is Empty
    {
        first = newn ;
        last = newn ;
    }
    else                
    {
        last-> next = newn ;
        newn -> prev = last ;
        last = newn ;
    }

    last -> next = first ;
    first -> prev = last ;

    iCount++ ;
}

template <class T>
void DoublyCL <T> :: InsertAtPos(T No , int iPos)
{
    struct Dnode <T> *newn = NULL ;
    struct Dnode <T> *temp = NULL ;
    int i=0 ;

    if((iPos < 1) || ( iPos >iCount +1))
    {
        printf("Invalide Position");
        return ;
    }

    if(iPos == 1)
    {
        InsertFirst(No);
    }
    else if (iPos == iCount+1)
    {
        InsertLast(No);
    }
    else
    {
        newn = new Dnode<T>;

        newn -> data = No;
        newn -> next = NULL ;
        newn -> prev = NULL ;

        temp = first;
        for(i = 1 ; i < iPos -1 ; i++)
        {
            temp = temp -> next ;
        }

        newn -> next = temp -> next ;        // join Right side
        temp -> next -> prev = newn ;

        temp -> next = newn ;               //join left side
        newn -> prev = temp ;

        iCount++ ;
    }

    
}

template <class T>
void DoublyCL <T> :: DeleteFirst()
{
    if((first == NULL) && (last == NULL) )
    {
        return ;
    }
    else if( first == last)
    {
        delete first ;
        first = NULL ;
        last = NULL ;
    }
    else
    {
        first = first -> next ;        //left side
        delete first->prev ;

        last -> next = first;       //right side
        first -> prev = last ;
    }
}

template <class T>
void DoublyCL <T> :: DeleteLast()
{
    if((first == NULL) && (last == NULL) )
    {
        return ;
    }
    else if( first == last)
    {
        delete first;
        first = NULL ;
        last = NULL ;
    }
    else
    {
        last = last -> prev ;    // Right side
        delete last -> next ;

        last -> next = first ;      //left side 
        first -> prev = last ; 
    }
}

template <class T>
void DoublyCL <T> :: DeleteAtPos(int iPos)
{
    struct Dnode <T> *temp = NULL ;
    int i=0 ;
    
    if((iPos < 1) || ( iPos >iCount))
    {
        printf("Invalide Position");
        return ;
    }

    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if (iPos == iCount)
    {
        DeleteLast();
    }
    else
    {

        temp = first;
        for(i = 1 ; i < iPos -1 ; i++)
        {
            temp = temp -> next ;
        }

        temp -> next = temp -> next -> next ;       // right
        free(temp -> next -> prev);

        temp -> next -> prev = temp ;        //left

        iCount-- ;
        
    }
}

template <class T>
void DoublyCL <T> :: Display()
{
     if((first == NULL) && (last == NULL))
    {
        return ;
    }
    do
    {
        cout<<"| "<<first->data<<" | <=> ";
        first = first -> next ;
    } while (first != last -> next);

    printf("\n");
}
   
template <class T>
int DoublyCL <T> :: Count()
{
    return iCount ;
}

int main()
{
    DoublyCL <char> *cobj = new DoublyCL<char>();
    DoublyCL <double> *dobj = new DoublyCL<double>();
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
