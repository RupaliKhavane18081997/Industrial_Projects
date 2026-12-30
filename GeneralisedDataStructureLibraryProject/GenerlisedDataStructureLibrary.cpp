#include<iostream>
using namespace std;

template <class T>
struct Snode
{
    T data;
    Snode<T>* next;
};

template <class T>
struct Dnode
{
    T data;
    Dnode<T>* next;
    Dnode<T>* prev;
};

// SinglyLLL.cpp
template <class T>
    class SinglyLLL
    {
    private:
        Snode<T>* first;
        int iCount;

    public:
        SinglyLLL() : first(NULL), iCount(0) {}

        ~SinglyLLL()
        {
            while (first != NULL)
                DeleteFirst();
        }

        void InsertFirst(T no)
        {
            Snode<T>* newn = new Snode<T>;
            newn->data = no;
            newn->next = first;
            first = newn;
            iCount++;
        }

        void InsertLast(T no)
        {
            Snode<T>* newn = new Snode<T>;
            newn->data = no;
            newn->next = NULL;

            if (first == NULL)
                first = newn;
            else
            {
                Snode<T>* temp = first;
                while (temp->next != NULL)
                    temp = temp->next;
                temp->next = newn;
            }
            iCount++;
        }

        void DeleteFirst()
        {
            if (first == NULL)
                return;

            Snode<T>* temp = first;
            first = first->next;
            delete temp;
            iCount--;
        }

        void DeleteLast()
        {
            if (first == NULL)
                return;

            if (first->next == NULL)
            {
                delete first;
                first = NULL;
            }
            else
            {
                Snode<T>* temp = first;
                while (temp->next->next != NULL)
                    temp = temp->next;

                delete temp->next;
                temp->next = NULL;
            }
            iCount--;
        }

        void Display()
        {
            Snode<T>* temp = first;
            while (temp != NULL)
            {
                cout << "| " << temp->data << " | -> ";
                temp = temp->next;
            }
            cout << "NULL\n";
        }

        int Count() const
        {
            return iCount;
        }

        void InsertAtPos(T no, int pos)
        {
            if (pos < 1 || pos > iCount + 1)
            {
                cout << "Invalid position.\n";
                return;
            }

            if (pos == 1)
                InsertFirst(no);
            else if (pos == iCount + 1)
                InsertLast(no);
            else
            {
                Snode<T>* newn = new Snode<T>;
                newn->data = no;

                Snode<T>* temp = first;
                for (int i = 1; i < pos - 1; i++)
                    temp = temp->next;

                newn->next = temp->next;
                temp->next = newn;
                iCount++;
            }
        }

        void DeleteAtPos(int pos)
        {
            if (pos < 1 || pos > iCount)
            {
                cout << "Invalid position.\n";
                return;
            }

            if (pos == 1)
                DeleteFirst();
            else if (pos == iCount)
                DeleteLast();
            else
            {
                Snode<T>* temp = first;
                for (int i = 1; i < pos - 1; i++)
                    temp = temp->next;

                Snode<T>* target = temp->next;
                temp->next = target->next;
                delete target;
                iCount--;
            }
        }
    };

// SinglyCLL.cpp
template <class T>
    class SinglyCLL
    {
    private:
        Snode<T>* first;
        int iCount;

    public:
        SinglyCLL() : first(NULL), iCount(0) {}

        ~SinglyCLL()
        {
            while (iCount > 0)
                DeleteFirst();
        }

        void InsertFirst(T no)
        {
            Snode<T>* newn = new Snode<T>;
            newn->data = no;

            if (first == NULL)
            {
                first = newn;
                newn->next = first;
            }
            else
            {
                Snode<T>* last = first;
                while (last->next != first)
                    last = last->next;

                newn->next = first;
                first = newn;
                last->next = first;
            }
            iCount++;
        }

        void InsertLast(T no)
        {
            Snode<T>* newn = new Snode<T>;
            newn->data = no;

            if (first == NULL)
            {
                first = newn;
                newn->next = first;
            }
            else
            {
                Snode<T>* last = first;
                while (last->next != first)
                    last = last->next;

                last->next = newn;
                newn->next = first;
            }
            iCount++;
        }

        void DeleteFirst()
        {
            if (first == NULL)
                return;

            if (first->next == first)
            {
                delete first;
                first = NULL;
            }
            else
            {
                Snode<T>* temp = first;
                Snode<T>* last = first;

                while (last->next != first)
                    last = last->next;

                first = first->next;
                last->next = first;
                delete temp;
            }
            iCount--;
        }

        void DeleteLast()
        {
            if (first == NULL)
                return;

            if (first->next == first)
            {
                delete first;
                first = NULL;
            }
            else
            {
                Snode<T>* temp = first;
                while (temp->next->next != first)
                    temp = temp->next;

                delete temp->next;
                temp->next = first;
            }
            iCount--;
        }

        void Display()
        {
            if (first == NULL)
            {
                cout << "List is empty.\n";
                return;
            }

            Snode<T>* temp = first;
            do
            {
                cout << "| " << temp->data << " | -> ";
                temp = temp->next;
            } while (temp != first);

            cout << "(back to first)\n";
        }

        int Count() const
        {
            return iCount;
        }

        void InsertAtPos(T no, int pos)
        {
            if (pos < 1 || pos > iCount + 1)
            {
                cout << "Invalid position.\n";
                return;
            }

            if (pos == 1)
                InsertFirst(no);
            else if (pos == iCount + 1)
                InsertLast(no);
            else
            {
                Snode<T>* newn = new Snode<T>;
                newn->data = no;

                Snode<T>* temp = first;
                for (int i = 1; i < pos - 1; i++)
                    temp = temp->next;

                newn->next = temp->next;
                temp->next = newn;
                iCount++;
            }
        }

        void DeleteAtPos(int pos)
        {
            if (pos < 1 || pos > iCount)
            {
                cout << "Invalid position.\n";
                return;
            }

            if (pos == 1)
                DeleteFirst();
            else if (pos == iCount)
                DeleteLast();
            else
            {
                Snode<T>* temp = first;
                for (int i = 1; i < pos - 1; i++)
                    temp = temp->next;

                Snode<T>* target = temp->next;
                temp->next = target->next;
                delete target;
                iCount--;
            }
        }
    };

// DoublyLLL.cpp
template <class T>
    class DoublyLLL
    {
    private:
        Dnode<T>* first;
        int iCount;

    public:
        DoublyLLL() : first(NULL), iCount(0) {}

        ~DoublyLLL()
        {
            while (first != NULL)
                DeleteFirst();
        }

        void InsertFirst(T no)
        {
            Dnode<T>* newn = new Dnode<T>;
            newn->data = no;
            newn->prev = NULL;
            newn->next = first;

            if (first != NULL)
                first->prev = newn;

            first = newn;
            iCount++;
        }

        void InsertLast(T no)
        {
            Dnode<T>* newn = new Dnode<T>;
            newn->data = no;
            newn->next = NULL;

            if (first == NULL)
            {
                newn->prev = NULL;
                first = newn;
            }
            else
            {
                Dnode<T>* temp = first;
                while (temp->next != NULL)
                    temp = temp->next;

                temp->next = newn;
                newn->prev = temp;
            }
            iCount++;
        }

        void DeleteFirst()
        {
            if (first == NULL)
                return;

            Dnode<T>* temp = first;
            first = first->next;

            if (first != NULL)
                first->prev = NULL;

            delete temp;
            iCount--;
        }

        void DeleteLast()
        {
            if (first == NULL)
                return;

            if (first->next == NULL)
            {
                delete first;
                first = NULL;
            }
            else
            {
                Dnode<T>* temp = first;
                while (temp->next != NULL)
                    temp = temp->next;

                temp->prev->next = NULL;
                delete temp;
            }
            iCount--;
        }

        void Display()
        {
            Dnode<T>* temp = first;
            cout << "NULL <- ";
            while (temp != NULL)
            {
                cout << "| " << temp->data << " |";
                if (temp->next != NULL)
                    cout << " <-> ";
                temp = temp->next;
            }
            cout << " -> NULL\n";
        }

        int Count() const
        {
            return iCount;
        }

        void InsertAtPos(T no, int pos)
        {
            if (pos < 1 || pos > iCount + 1)
            {
                cout << "Invalid position.\n";
                return;
            }

            if (pos == 1)
                InsertFirst(no);
            else if (pos == iCount + 1)
                InsertLast(no);
            else
            {
                Dnode<T>* newn = new Dnode<T>;
                newn->data = no;

                Dnode<T>* temp = first;
                for (int i = 1; i < pos - 1; i++)
                    temp = temp->next;

                newn->next = temp->next;
                newn->prev = temp;
                temp->next->prev = newn;
                temp->next = newn;
                iCount++;
            }
        }

        void DeleteAtPos(int pos)
        {
            if (pos < 1 || pos > iCount)
            {
                cout << "Invalid position.\n";
                return;
            }

            if (pos == 1)
                DeleteFirst();
            else if (pos == iCount)
                DeleteLast();
            else
            {
                Dnode<T>* temp = first;
                for (int i = 1; i < pos; i++)
                    temp = temp->next;

                temp->prev->next = temp->next;
                temp->next->prev = temp->prev;
                delete temp;
                iCount--;
            }
        }
    };

// DoublyCLL.cpp
template <class T>
    class DoublyCLL
    {
    private:
        Dnode<T>* first;
        int iCount;

    public:
        DoublyCLL() : first(NULL), iCount(0) {}

        ~DoublyCLL()
        {
            while (iCount > 0)
                DeleteFirst();
        }

        void InsertFirst(T no)
        {
            Dnode<T>* newn = new Dnode<T>;
            newn->data = no;

            if (first == NULL)
            {
                first = newn;
                newn->next = newn;
                newn->prev = newn;
            }
            else
            {
                Dnode<T>* last = first->prev;

                newn->next = first;
                newn->prev = last;
                first->prev = newn;
                last->next = newn;
                first = newn;
            }
            iCount++;
        }

        void InsertLast(T no)
        {
            Dnode<T>* newn = new Dnode<T>;
            newn->data = no;

            if (first == NULL)
            {
                first = newn;
                newn->next = newn;
                newn->prev = newn;
            }
            else
            {
                Dnode<T>* last = first->prev;

                newn->next = first;
                newn->prev = last;
                last->next = newn;
                first->prev = newn;
            }
            iCount++;
        }

        void DeleteFirst()
        {
            if (first == NULL)
                return;

            if (first->next == first)
            {
                delete first;
                first = NULL;
            }
            else
            {
                Dnode<T>* last = first->prev;
                Dnode<T>* temp = first;

                first = first->next;
                first->prev = last;
                last->next = first;
                delete temp;
            }
            iCount--;
        }

        void DeleteLast()
        {
            if (first == NULL)
                return;

            if (first->next == first)
            {
                delete first;
                first = NULL;
            }
            else
            {
                Dnode<T>* last = first->prev;
                Dnode<T>* newLast = last->prev;

                newLast->next = first;
                first->prev = newLast;
                delete last;
            }
            iCount--;
        }

        void Display()
        {
            if (first == NULL)
            {
                cout << "List is empty.\n";
                return;
            }

            Dnode<T>* temp = first;
            do
            {
                cout << "| " << temp->data << " |";
                temp = temp->next;
                if (temp != first)
                    cout << " <-> ";
            } while (temp != first);

            cout << " (circular)\n";
        }

        int Count() const
        {
            return iCount;
        }

        void InsertAtPos(T no, int pos)
        {
            if (pos < 1 || pos > iCount + 1)
            {
                cout << "Invalid position.\n";
                return;
            }

            if (pos == 1)
                InsertFirst(no);
            else if (pos == iCount + 1)
                InsertLast(no);
            else
            {
                Dnode<T>* newn = new Dnode<T>;
                newn->data = no;

                Dnode<T>* temp = first;
                for (int i = 1; i < pos - 1; i++)
                    temp = temp->next;

                newn->next = temp->next;
                newn->prev = temp;
                temp->next->prev = newn;
                temp->next = newn;
                iCount++;
            }
        }

        void DeleteAtPos(int pos)
        {
            if (pos < 1 || pos > iCount)
            {
                cout << "Invalid position.\n";
                return;
            }

            if (pos == 1)
                DeleteFirst();
            else if (pos == iCount)
                DeleteLast();
            else
            {
                Dnode<T>* temp = first;
                for (int i = 1; i < pos; i++)
                    temp = temp->next;

                temp->prev->next = temp->next;
                temp->next->prev = temp->prev;
                delete temp;
                iCount--;
            }
        }
    };

// Stack.cpp
template <class T>
    class Stack
    {
    private:
        Snode<T>* first;
        int iCount;

    public:
        Stack() : first(NULL), iCount(0) {}

        ~Stack()
        {
            while (first != NULL)
                Pop();
        }

        void Push(T no)
        {
            Snode<T>* newn = new Snode<T>;
            newn->data = no;
            newn->next = first;
            first = newn;
            iCount++;
        }

        void Pop()
        {
            if (first == NULL)
            {
                cout << "Stack is empty.\n";
                return;
            }

            Snode<T>* temp = first;
            first = first->next;
            delete temp;
            iCount--;
        }

        void Display()
        {
            if (first == NULL)
            {
                cout << "Stack is empty.\n";
                return;
            }

            Snode<T>* temp = first;
            while (temp != NULL)
            {
                cout << "| " << temp->data << " |\n";
                temp = temp->next;
            }
        }

        int Count() const
        {
            return iCount;
        }
    };

// Queue.cpp
template <class T>
    class Queue
    {
    private:
        Snode<T>* first;
        Snode<T>* last;
        int iCount;

    public:
        Queue() : first(NULL), last(NULL), iCount(0) {}

        ~Queue()
        {
            while (first != NULL)
                Dequeue();
        }

        void Enqueue(T no)
        {
            Snode<T>* newn = new Snode<T>;
            newn->data = no;
            newn->next = NULL;

            if (first == NULL)
                first = last = newn;
            else
            {
                last->next = newn;
                last = newn;
            }
            iCount++;
        }

        void Dequeue()
        {
            if (first == NULL)
            {
                cout << "Queue is empty.\n";
                return;
            }

            Snode<T>* temp = first;
            first = first->next;

            if (first == NULL)
                last = NULL;

            delete temp;
            iCount--;
        }

        void Display()
        {
            if (first == NULL)
            {
                cout << "Queue is empty.\n";
                return;
            }

            Snode<T>* temp = first;
            while (temp != NULL)
            {
                cout << "| " << temp->data << " |";
                if (temp->next != NULL)
                    cout << " -> ";
                temp = temp->next;
            }
            cout << '\n';
        }

        int Count() const
        {
            return iCount;
        }
    };

int main()
{
    cout << "Singly Linear Linked List:\n";
    SinglyLLL<int> sll;
    sll.InsertFirst(21);
    sll.InsertLast(51);
    sll.Display();
    cout << "Number of nodes are: " << sll.Count() << "\n\n";

    cout << "Singly Circular Linked List:\n";
    SinglyCLL<int> scl;
    scl.InsertFirst(21);
    scl.InsertLast(51);
    scl.Display();
    cout << "Number of nodes are: " << scl.Count() << "\n\n";

    cout << "Doubly Linear Linked List:\n";
    DoublyLLL<int> dll;
    dll.InsertFirst(21);
    dll.InsertLast(51);
    dll.Display();
    cout << "Number of nodes are: " << dll.Count() << "\n\n";

    cout << "Doubly Circular Linked List:\n";
    DoublyCLL<int> dcl;
    dcl.InsertFirst(21);
    dcl.InsertLast(51);
    dcl.Display();
    cout << "Number of nodes are: " << dcl.Count() << "\n\n";

    cout << "Stack:\n";
    Stack<int> sobj;
    sobj.Push(11);
    sobj.Push(21);
    sobj.Display();
    cout << "Number of elements are: " << sobj.Count() << "\n\n";

    cout << "Queue:\n";
    Queue<int> qobj;
    qobj.Enqueue(11);
    qobj.Enqueue(21);
    qobj.Display();
    cout << "Number of elements are: " << qobj.Count() << "\n";

    return 0;
}
