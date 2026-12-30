#include<iostream>
using namespace std;

template <class T>
struct node
{
    T data;
    struct node *next;
};

template <class T>
class Queue
{
    public:
        struct node<T> *first;
        int iCount;

        Queue();
        void enqueue(T iNo);
        T dequeue();
        void Display();
        int Count();
};

template <class T>
Queue<T> :: Queue()
{
    cout<<"Queue object gets created succesfully\n";
    
    first = NULL;
    iCount = 0;
}

template <class T>
void Queue<T> :: enqueue(T iNo)
{
    struct node<T> *newn = NULL;
    struct node<T> *temp = NULL;

    newn = new node <T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while(temp -> next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }

    iCount++;
}

template <class T>
T Queue<T> :: dequeue()
{
    T iRet = 0;
    struct node<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Queue is empty\n";
        return -1;
    }
    else
    {
        iRet = first->data;

        temp = first;
        first = first -> next;
        delete temp;

        iCount--;

        return iRet;
    }
}

template <class T>
void Queue<T> :: Display()
{
    struct node<T> * temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<temp->data<<"\n";
        temp = temp->next;
    }

    cout<<endl;
}

template <class T>
int Queue<T> :: Count()
{
    return iCount;
}

int main()
{
    Queue<int> *obj = new Queue<int>();
    int iRet = 0;

    obj->enqueue(11);
    obj->enqueue(21);
    obj->enqueue(51);
    obj->enqueue(101);
    obj->enqueue(111);
    obj->enqueue(121);

    obj->Display();

    iRet = obj->Count();
    cout<<"Number of elements : "<<iRet<<"\n";

    iRet = obj->dequeue();
    cout<<"Removed element : "<<iRet<<"\n";
    
    obj->Display();

    iRet = obj->Count();
    cout<<"Number of elements : "<<iRet<<"\n";
    
    return EXIT_SUCCESS;
}