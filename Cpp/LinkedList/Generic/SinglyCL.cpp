//Singly Circular LinkedList

#include<iostream>
using namespace std ;

#pragma pack(1)

template<class T>
struct Snode
{
    T data ;
    struct  Snode  *next ;    
};

template<class T>
class SinglyCL
{
    public:
        struct Snode <T> *first;
        struct Snode <T> *last ;
        int iCount ;

        SinglyCL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void InsertAtPos(T iNo , int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
        void Display();
        int Count();


};

template<class T>
SinglyCL <T> :: SinglyCL()
{
    cout<<"object Created Successfully \n";

    first = NULL ; 
    last = NULL ;
    iCount = 0 ;
}

template <class T>
void SinglyCL <T> :: InsertFirst(T No)
{
    struct Snode <T> *newn = NULL;
    newn = new Snode<T> ;

    newn->data = No;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
        last->next = first;
    }

    iCount++;
}

template <class T>
void SinglyCL <T> :: InsertLast(T No)
{
    struct Snode <T> * newn = NULL ;

    newn = new Snode<T>;

    newn -> data = No ;
    newn -> next = NULL ;

    if((first == NULL ) && (last == NULL))            //LL is empty
    {
        first = newn ;
        last = newn ;
    }
    else                                                    //LL contains atleast 1 node
    {
        last -> next = newn ;
        last = newn ; 
    }

    last -> next =  first ;

    iCount++ ;
}

template <class T>
void SinglyCL <T> :: InsertAtPos(T No , int iPos)
{
    struct Snode <T> *newn = NULL ;
    struct Snode <T> *temp = NULL ;
    int i = 0;

    if((iPos <1) || (iPos > iCount+1))
    {
        printf("Invalid position \n");
        return ;
    }

    if(iPos == 1)
    {
        InsertFirst(No);
    }
    else if(iPos == iCount+1)
    {
        InsertLast(No);
    }
    else
    {
        newn = new Snode<T>;

        newn -> data = No ;
        newn -> next = NULL ;

        temp = first ;
        for(i = 1 ; i < iPos -1 ; i++)
        {
            temp = temp -> next ;
        }

        newn -> next = temp -> next ;
        temp -> next = newn ;

        iCount++ ;
    }
}

template <class T>
void SinglyCL <T> :: DeleteFirst()
{
    struct  Snode <T> *temp = NULL;

    if((first == NULL) && (last == NULL))             //LL is empty
    {
        return ;
    }
    else if(first == last)                        //LL contains  one node
    {
        delete first ;
        first = NULL;
        last = NULL ;
    }
    else
    {
        temp = first ;

        first = first -> next ;
        delete temp;

        last -> next  = first ; 
    }
    iCount-- ;
}


template <class T>
void SinglyCL <T> :: DeleteLast()
{
    struct Snode <T> * temp = NULL ;

    if((first == NULL) && (last == NULL))             //LL is empty
    {
        return ;
    }
    else if(first == last)                        //LL contains  one node
    {
        delete first ;
        first = NULL;
        last = NULL ;
    }
    else
    {
        temp = first ;
        while (temp -> next != last)
        {
            temp = temp -> next;
        }
        
        delete last ;
        last = temp ;

        last -> next = first ;
    }
    iCount--;
}

template <class T>
void SinglyCL <T> :: DeleteAtPos(int iPos)
{
    struct Snode <T> * temp = NULL ;
    struct Snode <T> *target = NULL ;

    int i = 0 ;

    if((iPos <1) || (iPos > iCount))
    {
        printf("Invalid position \n");
        return ;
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
        for(i = 1 ; i < iPos -1 ; i++)
        {
            temp = temp -> next ;
        }

        target = temp -> next;
        temp -> next = temp -> next -> next ;
        delete target;

        iCount-- ;

    }
}

template <class T>
void SinglyCL <T> :: Display()
{
    if(first == NULL && last == NULL)                     
    {
        return ;
    }
    struct Snode <T> *temp = NULL ;
    temp = first ;
    do
    {
       cout<<"| "<<temp->data<<" | ->";
        temp = temp -> next ;
    } while (temp != last -> next);

    cout<<"\n" ;
    
}
   
template <class T>
int SinglyCL <T> :: Count()
{
    return iCount ;
}

int main()
{
    SinglyCL <char> *cobj = new SinglyCL<char>();
    SinglyCL <double> *dobj = new SinglyCL<double>();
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