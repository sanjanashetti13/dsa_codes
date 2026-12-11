#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* next;
    Node* prev;

};

int main(){
    Node* first = new Node();
    Node* second = new Node();
    Node* third = new Node();

    first -> data = 10;
    second -> data = 20;
    third -> data = 30;

    first -> next = second;
    first -> prev = nullptr;

    second -> prev = first;
    second -> next = third;

    third -> next = nullptr;
    third -> prev = second;


    // //reverse display
    // cout <<"Reverse Display"<<endl;
    // Node* last = third;
    // while(last != nullptr){
    //     cout << last -> data<<endl;
    //     last = last -> prev;
    // }

    //insert at beginning 
    Node* newnode = new Node();
    newnode -> prev = nullptr;
    newnode -> next = nullptr;
    newnode -> data = 5;
    if(first == nullptr){
        first = newnode;
    }
    else{
        newnode -> next = first;
        first -> prev = newnode;
        first = newnode;
    }

    //insert at end
    Node* newnode2 = new Node();
    newnode2 -> data = 40;
    newnode2 -> next = nullptr;
    newnode2 -> prev = nullptr; 
    Node* insertE = first;  
    while(insertE -> next != nullptr){
        insertE = insertE -> next;
    }
    insertE -> next = newnode2;
    newnode2 -> prev = insertE;



    //Delete at the beginning
    // Delete at beginning

if(first == nullptr) {
    cout << "Empty" << endl;
}
else {
    Node* temp3 = first;

    first = first->next;

    if(first != nullptr) {
        first->prev = nullptr;
    }

    delete temp3;
}

    //delete at end
    if(first == nullptr){
        cout << "Empty" <<endl;
    }
    else if(first -> next == nullptr){
        delete first;
        first = nullptr;
    }
    else{
        Node* delpE = first;
        while(delpE -> next != nullptr){
            delpE = delpE -> next;
        }
        delpE->prev -> next = nullptr;
        delete delpE;

    }


        //display forward
    cout <<"Forward Display"<<endl;
    Node* temp = first;
    while(temp != nullptr){
        cout << temp -> data <<endl;
        temp = temp -> next;
    }

    
return 0;


}