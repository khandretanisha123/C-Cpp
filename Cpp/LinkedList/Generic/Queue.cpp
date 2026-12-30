#include<iostream>
using namespace std ;

template <class T>
struct Snode
{
    T data ;
    struct Snode<T> *next ;
};

template <class T>
class Queue
{
    public:
        struct Snode<T> *first ;
        int iCount ;

        Queue();
        void enqueue(T No);
        T dequeue();
        void Display();
        int Count();

};

template <class T>
Queue <T> :: Queue()                //Constructor
{
    cout<<"Queue object gets Created Succesfully\n";
    first = NULL ;
    iCount = 0 ;
}

//InsertLast
template <class T>
void Queue<T> :: enqueue(T No)
{
    struct Snode<T> *newn = NULL ;
    struct Snode<T> *temp = NULL ;

    newn = new Snode<T>;
    
    newn -> data = No ;
    newn -> next = NULL ;

    if(first == NULL)
    {
        first = newn ;
    }
    else
    {
        temp = first ;
        while(temp -> next != NULL)
        {
            temp = temp -> next ;

        }
        temp -> next = newn ;

    }
    iCount++ ;
}
//DeleteFirst
template <class T>
T Queue <T> :: dequeue()
{
    struct Snode<T> *temp = NULL ;
    T Ret  ;

    if(first == NULL)
    {
        cout<<"Queue is Empty\n";
        return -1 ;
    }
    else
    {
        temp = first ;
        Ret = first -> data ;
        first = first -> next ;
        delete temp;
    }
    iCount--;
    return  Ret ;
}

template <class T>
void Queue <T> :: Display()
{
    struct Snode<T> *temp = NULL ;
    temp = first ;
    while (temp != NULL)
    {
        cout<<temp->data<<"\n";
        temp = temp -> next ;
    }
    cout<<"\n";
    
}

template <class T>
int Queue<T> :: Count()
{
    return iCount ;
}

int main()
{
    Queue <char> *Cobj = new Queue<char>();
    Queue <double> *Dobj = new Queue<double>();
    char CRet = '\0' ;
    double DRet = 0.0 ;

   Cobj->enqueue('A');
   Cobj->enqueue('B');
   Cobj->enqueue('C');
   Cobj->enqueue('D');

   Cobj->Display();

    Dobj->enqueue(11.90);
    Dobj->enqueue(21.90);
    Dobj->enqueue(51.90);
    Dobj->enqueue(101.90);

    Dobj->Display();

    CRet = Cobj->dequeue() ;
    cout<<"Removed element : "<<CRet<<"\n";

    DRet = Dobj->dequeue();
    cout<<"Removed element : "<<DRet<<"\n";


    delete Cobj;
    delete Dobj ;

}