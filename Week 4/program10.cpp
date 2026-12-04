#include <iostream>
using namespace std;
struct Node{
    int data;//Muhammad Ali 73051
    Node* next;
};
class LinkedList{
private://Muhammad Ali 73051
    Node* head;
public:
    LinkedList(){//Muhammad Ali 73051
        head = NULL;
    }
    void append(int value){
        Node* newNode = new Node;//Muhammad Ali 73051
        newNode->data = value;
        newNode->next = NULL;
        if (head == NULL){
            head = newNode;//Muhammad Ali 73051
        }
        else{
            Node* current = head;
            while (current->next != NULL){
                current = current->next;
            }//Muhammad ALi 73051
            current->next = newNode;
        }
    }
    void insert(int position, int value){
        Node* newNode = new Node;
        newNode->data = value; //Muhammad Ali 73051
        if (position == 1){
            newNode->next = head;
            head = newNode;
        }
        else{
            Node* current = head;
            for (int i = 1; i < position - 1; i++){//Muhammad Ali 73051
                current = current->next;
            }
            newNode->next = current->next;
            current->next = newNode;
        }
    }
void remove(int position) {
    if (position == 1) {//Muhammad Ali 73051
        Node* temp = head;
        head = head->next;
        delete temp;
    }
    else {
        Node* current = head;
        for (int i = 1; i < position - 1; i++) {
            current = current->next;//Muhammad Ali 73051
        }

        Node* temp = current->next;       
        current->next = temp->next;   //Muhammad Ali 73051
        delete temp;                  
    }
}

    void display(){
        Node* current = head;
        while (current != NULL){
            cout << current->data << " "; //Muhammad Ali 73051
            current = current->next;
        }
    }
};
int main(){
    LinkedList list;
    int a,p,v,k; //Muhammad Ali 73051
    cout<<"Enter the nodes you want to add: ";
    cin>>a;
    int num;
    int i = 1;
    while(i<=a){
    	cout<<"Enter the value you want to add in node:";
    	cin>>num;
    	list.append(num); //Muhammad Ali 73051
    	i++;
	}
    cout << "Original List: ";
    list.display();
    cout<<"\nGive the position you want to insert value: ";
    cin>>p;
    cout<<"Give the value: "; //Muhammad Ali 73051
    cin>>v;
    list.insert(p,v);
    cout << "\nAfter Insert: ";
    list.display();
    cout<<"\nGive the position of value you want to delete: ";
    cin>>k;
    list.remove(k);
    cout << "\nAfter Deletion: "; //Muhammad Ali 73051
    list.display();
    return 0;
}
