// Q5. Given a linked list, determine whether it contains a loop (cycle)
// using a hash set.
// Input: 1 -> 2 -> 3 -> 4 -> 2
// Output: true

#include<iostream>
#include<unordered_set>
using namespace std;

class Node
{
public:
    int data;
    Node* next;

    Node(int val)
    {
        data=val;
        next=NULL;
    }
};

int main()
{
    Node* first=new Node(1);
    Node* second=new Node(2);
    Node* third=new Node(3);
    Node* fourth=new Node(4);

    first->next=second;
    second->next=third;
    third->next=fourth;
    fourth->next=second;

    unordered_set<Node*> s;

    Node* temp=first;

    while(temp!=NULL)
    {
        if(s.find(temp)!=s.end())
        {
            cout<<"true";
            return 0;
        }

        s.insert(temp);
        temp=temp->next;
    }

    cout<<"false";

    return 0;
}