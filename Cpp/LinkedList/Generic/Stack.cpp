//Stack using LinkedList
#include<iostream>
using namespace std ;

#pragma pack(1)

template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next;
};

template <class T>
class Stack
{
    public:

    struct Snode<T> *first;
    int iCount;

    Stack();
    void push(T iNo);
    T pop();
    void Display();
    int Count();
};

// Constructor
template <class T>
Stack<T>::Stack()
{
    cout<<"Stack object is created successfully"<<endl;

    first = NULL;
    iCount = 0;
}

// Insert First
template <class T>
void Stack<T>::push(T iNo)
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

// Delete First
template <class T>
T Stack<T>::pop()
{
    T iRet = T();
    struct Snode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Stack is empty\n";
        return T();
    }
    else
    {
        iRet = first->data;

        temp = first;
        first = first->next;

        delete temp;

        iCount--;

        return iRet;
    }
}

// Display
template <class T>
void Stack<T>::Display()
{
    struct Snode<T> *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<temp->data<<"\n";
        temp = temp->next;
    }

    cout<<"\n";
}

// Count
template <class T>
int Stack<T>::Count()
{
    return iCount;
}
int main()
{
    Stack <char> *cobj = new Stack<char>();
   Stack <double> *dobj = new Stack<double>();

   cobj->push('A');
   cobj->push('B');
   cobj->push('C');
   cobj->push('D');

   cobj->Display();

    dobj->push(11.90);
    dobj->push(21.90);
    dobj->push(51.90);
    dobj->push(101.90);

    dobj->Display();

    cout<<"Removed element :"<<cobj->pop()<<"\n";

    cout<<"Removed element :"<<dobj->pop()<<"\n";

    cout<<"number of Element : "<<cobj->Count()<<"\n";

    cout<<"number of Element : "<<dobj->Count()<<"\n";

    delete cobj;
    delete dobj ;

    return EXIT_SUCCESS;
}