#include<iostream>
using namespace std;



class Node
{
    public:
        int data;
        Node *next;


        Node(int value)
        {
            data = value;
            next = nullptr;
        };

};

class catelog
{
    private :
        Node*head;
    
    public :
    //costructor
    catelog()
    {
        head = nullptr;
    }
    // insert at starting point 
    void insertstarting (int value)
    {
        Node *newNode = new Node(value);
        newNode->next = head;
        head = newNode;
        cout << "inserted value correctly  : " << value << endl;
    }
    
    // deleted by position 
    void removenode(int position)
     {
        if (head == nullptr)
        {
            cout << "List is empty. Nothing to delete." << endl;
            return;
        }

        if (position == 0)
        {
            Node *temp = head;
            head = head->next;
            delete temp;
            cout << "Deleted node by position " << position << endl;
            return;
        }

        Node *current = head;
        Node *prev = nullptr;
        int count = 0;

        while (current != nullptr && count < position)
        {
            prev = current;
            current = current->next;
            count++;
        }

        if (current == nullptr)
        {
            cout << "Position " << position << " is out of storage." << endl;
            return;
        }

        prev->next = current->next;
        delete current;
        cout << "Deleted node by position " << position << endl;
    }

       // Display all elements
    void display()
    {
        if (head == nullptr)
        {
            cout << "List is empty." << endl;
            return;
        }

        Node *current = head;
        while (current != nullptr)
        {
            cout << current->data;
            if (current->next != nullptr)
                cout << ", ";
            current = current->next;
        }
        cout << endl;
    }

            
};



 //user input 
int main()
 {
 
     catelog list;
    int choice,value;
   
    do
    {
        cout<<"----------MENU----------"<<endl;
        cout<<"1. insert value"<<endl;
        cout<<"2. display list"<<endl;
        cout<<"3. delete value"<<endl;
        cout<<"4. exit the flow"<<endl;
        cout<<"Enter the choice  :";
        cin>>choice;

        switch (choice)
        {
        case 1:
            cout<<"enter the value :";
            cin>>value;
            list.insertstarting(value);
            break;
         case 2:
            cout<<"linked list";
            break;
          case 3:
            cout<<"enter the position to delete";
            cin>>value;
            list.removenode(value);
            break;
         case 4:
            cout<<"EXIT..........."<<endl;
            break;
          
        
        default:
              cout<<"invalid choice";
            break;
        }



    } while (choice != 4);
    
   

    
    

 }