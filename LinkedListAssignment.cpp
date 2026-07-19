#include <iostream>
using namespace std;

class ListNode
{
public:
    int value;
    ListNode *next;

    ListNode(){}

    ListNode(int value){
        this->value = value;
    }
};

class LinkedList
{
public:
    ListNode *head = nullptr;

    // Insert at head
    void insertathead(int value)
    {
        //  creating a New node first
        ListNode *node = new ListNode();
        node->value = value;
        node->next = head;
        head = node;
    }

    // insert node with value = value after a node with value = val.
    // insertAfter(2, 10) , node with value 2 ke baad 10 value ki node insert kardo.
    //    void insertAfter(int val, int value){
    //         ListNode* curr = head;
    //         while(curr != NULL){
    //             if(curr->value == val)
    //                 break;
    //             curr = curr->next;
    //         }
    //         if(curr == NULL){
    //             cout<< " please provide valid inputs " << endl;
    //             return;
    //         }

    //         ListNode* temp = new ListNode();
    //         temp->value = value;

    //         temp->next = curr->next;
    //         curr->next = temp;
    //    }

    // insert node with value = value after a node with value = val.
    void insertAfter(int val, int value)
    {
        ListNode *curr = head;

        while (curr != NULL)
        {
            if (curr->value == val)
            {
                // Create a new node
                ListNode *node = new ListNode(value);
                // node->value = value;
                
                node->next = curr->next;
                curr->next = node;
                return;
            }
            curr = curr->next;
        }

        // Exception handling
        // if(curr == NULL){
        //     cout<< "Invalid Input" << endl; 
        // }
    }

    // Delete the firstHead
    void deleteathead()
    {
        // cover every corner case 0 node and 1 node  if head == null return nothing
        // visit every node head != null
        if (head != nullptr)
        {
            head = head->next; // // Move head to the second node
            // delete temp;             // Free the memory of the old first node
        }
        cout << endl;
    }

    // because head is already present in the class so we don't need to pass in the print function as a parameter
    int print()
    {
        ListNode *curr = head; // the reason we are doing it not to disturb head pointer so we are creating the copy of the reference
        // visit every node
        int size = 0;
        while (curr != nullptr)
        {
            size++;
            cout << curr->value << "-->";
            curr = curr->next;
        }
        cout << "NULL" << endl;
        return size;
    }

    bool search(int value)
    {
        ListNode *curr = head;
        // visit every node
        // stop condition tab hogi hile head == null
        while (curr != nullptr)
        {
            if (curr->value == value)
                return true;
            // nahi milta tab tak head ka ptr increase karte raho
            curr = curr->next; // keep moving the next node
        }
        return false;
    }

    void reverse(ListNode* head){
        // todo 
    }
};


// find middle element of a linked list
// eg - 5-->4-->3-->2-->1-->NULL , only one middle element
// eg - 4-->3-->2-->1-->NULL   , even count => two middle elements
ListNode* middleNode(LinkedList* o){
    // find size (n) 
    int size = o->print();

    // return n/2 th element
    int target = size/2;
    ListNode* curr = o->head;
    for(int i=0; i<target; i++){ 
        curr = curr->next;
    }

    // now my curr node is at middle
    return curr;
}

// <return type> <function name> ( parameters comma separated )
int main()
{
    LinkedList o;
    o.insertathead(1);
    o.insertathead(2);
    o.insertathead(3);
    o.insertathead(4);
    // o.insertathead(5);
    o.print();

    int middle = middleNode(&o)->value;
    cout<< middle << endl;
    // o.insertAfter(32, 10);
    // o.print();
    return 0;
}


// languages / highlevell languages - 
// frameworks - development ( eg. web development )

// oops ( c++ course )
