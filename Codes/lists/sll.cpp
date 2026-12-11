#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* next;
};

int main(){
    Node* first = new Node();
    Node* second = new Node();
    Node* third = new Node();

    first -> data = 10;
    second -> data = 20;
    third -> data = 30;

    first -> next =second;
    second -> next = third;
    third -> next = nullptr;
    //display print
    // Node* temp = first;
    // while(temp != nullptr){
    //     cout << temp -> data<<endl;
    //     temp = temp -> next;
    // }

    //insert at beginning
    Node* newnode = new Node();
    newnode -> data = 5;
    newnode -> next = first;
    first = newnode;

    //insert at end
    Node* newnodee = new Node();
    newnodee -> data = 40;
    newnodee -> next = nullptr;  

    Node* temp = first;
    while(temp -> next != nullptr){
        temp = temp -> next;
    }
    temp -> next = newnodee;


    // //display
    // Node* disp = first;
    // while(disp != nullptr){
    //     cout << disp -> data<<endl;
    //     disp = disp -> next;
    // }

    //delete at last 

    if(first == nullptr){
        cout << "Empty list"<<endl;
    }
    else if(first -> next == nullptr){
        delete first;
        first = nullptr;
    }
    else{
    Node* del = first;
    while(del -> next -> next != nullptr ){
        del = del -> next;
    }
    delete del -> next;
    del -> next = nullptr;
    }

    //delete at beginning

    if(first == nullptr){ //no node
        cout << "Null list"<<endl;
    }
    else if (first -> next == nullptr) { //single node
        delete first;
        first = nullptr;
    }
    else{
        Node* dfirst = first;
        first = first -> next;
        delete dfirst;
    }


   


    //search
    Node* search = first;
    int target = 30;
    int count = 0;
    while(search != nullptr){
        if(search -> data == target){
            cout <<"found at: "<< count<<endl;
            break;
        }
        search = search -> next;
        count++;
    }
    if(search == nullptr){
        cout <<"not found";
    }


    //display
    Node* disp = first;
    while(disp != nullptr){
        cout << disp -> data<<endl;
        disp = disp -> next;
    }



    //reverse
SinglyLinkedListNode* reverse(SinglyLinkedListNode* llist) {
    
SinglyLinkedListNode* cur = llist;

SinglyLinkedListNode* prev = nullptr;
SinglyLinkedListNode* next = nullptr;

while(cur != nullptr){
    next = cur -> next;
    cur -> next = prev;
    prev = cur;
    cur = next; 
}
return prev;
}
//find middle 
    ListNode* middleNode(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast != nullptr && fast -> next != nullptr){
            slow = slow -> next;
            fast = fast -> next -> next;
        }
        return slow;
        
    }
//find ccyle
    bool hasCycle(ListNode *head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast != nullptr && fast -> next != nullptr){
            slow = slow -> next;
            fast = fast -> next -> next;
            if(slow == fast){
                return true;
            }
        }
       return false;
    }













     return 0;

}