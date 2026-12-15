//leetcode 234. Palindrome linked list
#include <iostream>
#include <stack>
#include <string>
using namespace std;

// Linked List Node
struct ListNode {
    int val;
    ListNode* next;

    ListNode(int x) {
        val = x;
        next = NULL;
    }
};

// Check Palindrome
bool isPalin(string str) {
    int n = str.size();

    for(int i = 0; i < n/2; i++) {
        if(str[i] != str[n-i-1]) {
            return false;
        }
    }

    return true;
}

bool isPalindrome(ListNode* head) {
    string str = "";

    ListNode* temp = head;

    while(temp != NULL) {
        str += to_string(temp->val);
        temp = temp->next;
    }

    return isPalin(str);
}

int main() {
    int n;

    cout << "Enter number of nodes: ";
    cin >> n;

    ListNode* head = NULL;
    ListNode* tail = NULL;

    cout << "Enter linked list elements: ";

    for(int i = 0; i < n; i++) {
        int val;
        cin >> val;

        ListNode* newNode = new ListNode(val);

        if(head == NULL) {
            head = tail = newNode;
        }
        else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    // Display Linked List
    cout << "Linked List: ";

    ListNode* temp = head;

    while(temp != NULL) {
        cout << temp->val << " -> ";
        temp = temp->next;
    }

    cout << "NULL" << endl;

    // Check Palindrome
    if(isPalindrome(head)) {
        cout << "The Linked List is a Palindrome." << endl;
    }
    else {
        cout << "The Linked List is NOT a Palindrome." << endl;
    }

    return 0;
}
