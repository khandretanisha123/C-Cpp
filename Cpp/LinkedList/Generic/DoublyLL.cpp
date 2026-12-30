//Doubly Linear LinkedList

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
class DoublyLL
{
    public:
        struct Dnode <T> *first ;
        struct Dnode <T> *last ;
        int iCount ;

        DoublyLL();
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
DoublyLL<T> :: DoublyLL()
{
    cout<<"object Created Successfully \n";

    first = NULL ; 
    last = NULL ;
    iCount = 0 ;
}

template <class T>
void DoublyLL <T> :: InsertFirst(T No)
{
    struct Dnode <T> *newn = NULL ;
    newn = new Dnode<T>;

    newn -> data = No ;
    newn -> next = NULL ;
    newn -> prev = NULL ;           

    if(first == NULL)              //LL is empty
    {
        first = newn ;
    }
    else                            //LL atleast one node
    {
        newn -> next = first ;
        first -> prev = newn ;       
        first = newn ;

    }
    iCount++ ;
}

template <class T>
void DoublyLL <T> :: InsertLast(T No)
{
    struct Dnode<T> *newn = NULL ;
    struct Dnode<T> *temp = NULL ;

    newn = new Dnode<T>;

    newn -> data = No ;
    newn -> next = NULL ;
    newn -> prev = NULL ;           

    if(first == NULL)              //LL is empty
    {
        first = newn ;
    }
    else
    {
        temp = first ;
        while ( temp -> next != NULL)
        {
            temp = temp -> next ;
        }
        
        temp -> next = newn ;
        newn -> prev = temp ;               
        // temp -> next -> prev = temp   ;
    }
    iCount++ ;
}

template <class T>
void DoublyLL <T> :: InsertAtPos(T No , int iPos)
{
    struct Dnode <T> * temp = NULL ;
    struct Dnode <T> *  newn = NULL ;
    int i= 0 ;

    if((iPos < 1) || (iPos > iCount+1))
    {
        printf("Invalide position");
        return  ;
    }

    if(iPos == 1)
    {
        InsertFirst(No);
    }
    else if( iPos == iCount+1)
    {
        InsertLast(No);
    }
    else
    {
        newn = new Dnode<T>;

        newn -> data = No ;
        newn -> next = NULL ;
        newn -> prev = NULL ;                   //$

        temp = first ;
        for(i=1 ; i < iPos -1 ; i++)
        {
            temp = temp -> next ;
        }

        newn -> next =  temp -> next ;
        temp -> next -> prev = newn ;

        temp -> next = newn ;
        newn -> prev = temp ;     
        
        iCount++ ;
    }

}

template <class T>
void DoublyLL <T> :: DeleteFirst()
{
    struct Dnode <T> * temp = NULL ;

    if(first == NULL)                  //LL is empty
    {
        return ;
    }
    else if( first -> next == NULL)      // LL contains one node
    {
        delete first ;
        first = NULL ;
    }
    else                                    // LL contains more than one node
    {
        temp = first ;

        first = first -> next ;
        first -> prev = NULL     ;            

        delete temp;
    }
    iCount--;
}


template <class T>
void DoublyLL <T> :: DeleteLast()
{
    struct Dnode<T> * temp = NULL ;

    if(first == NULL)                  //LL is empty
    {
        return ;
    }
    else if( first -> next == NULL)      // LL contains one node
    {
        delete first;
        first = NULL ;
    }
    else                                    // LL contains more than one node
    {
        temp = first ;
        while (temp -> next -> next != NULL)
        {
            temp = temp -> next ;
        }

        delete temp -> next;
        temp -> next = NULL ;
        
    }
    iCount--;
}

template <class T>
void DoublyLL <T> :: DeleteAtPos(int iPos)
{
    struct Dnode <T> * temp = NULL ;
    struct Dnode <T> * target = NULL ;
    int i= 0 ;

    if((iPos < 1) || (iPos > iCount))
    {
        printf("Invalide position\n");
        return  ;
    }

    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if( iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
       
        temp = first ;
        for(i=1 ; i < iPos -1 ; i++)
        {
            temp = temp -> next ;
        }

        target = temp -> next ;

        temp -> next  = temp -> next -> next ;
        temp -> next -> prev = temp ;                   
        
        delete target;

        iCount--;
        
    }
}

template <class T>
void DoublyLL <T> :: Display()
{
    struct Dnode<T> *temp = NULL ;
    printf("Element of the LinkList are :\n");
    
    printf("NULL <=> ");
    temp = first;
    while(temp != NULL)
    {
       cout<<"| "<<temp->data<< " | <=>";
        temp = temp -> next ;
    }

    cout<<"NULL\n";
}
   
template <class T>
int DoublyLL <T> :: Count()
{
    return iCount ;
}

int main()
{
    DoublyLL <char> *cobj = new DoublyLL<char>();
    DoublyLL <double> *dobj = new DoublyLL<double>();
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