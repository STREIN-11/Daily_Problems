/*
Given a linked list of characters and a string S.Return all 
the anagrams of the string present in the given linked list.
In case of overlapping anagrams choose the first anagram from left.

Input: a -> b -> c -> a -> d -> b -> c -> a
S = bac
Output: [a -> b -> c, b -> c -> a]
Explanation: In the given linked list,
there are three anagrams: 
1. a -> b -> c -> a -> d -> b -> c -> a
2. a -> b -> c -> a -> d -> b -> c -> a
3. a -> b -> c -> a -> d -> b -> c -> a
But in 1 and 2, a -> b -> c and b -> c-> a
are ovelapping.So we take a -> b -> c as it
comes first from left.So the output is:
[a->b->c,b->c->a]

Input: a -> b -> d -> c -> a
S = bac
Output: -1 
Explanation: There is no anagrams, so output is -1*/

//{ Driver Code Starts
#include <bits/stdc++.h>
using namespace std;

struct Node {
    char data;
    struct Node *next;

    Node(char x) {
        data = x;
        next = NULL;
    }
};

void printList(Node *node) {
    while (node != NULL) {
        cout << node->data << " ";
        node = node->next;
    }
    cout << endl;
}

struct Node * inputList(){
    int n; // length of link list
    cout<<"Enter length of linklist : ";
    scanf("%d ", &n);

    char data;
    cout<<"Enter Data : ";
    cin >> data;
    struct Node *head = new Node(data);
    struct Node *tail = head;
    for (int i = 0; i < n - 1; ++i) {
        cin >> data;
        tail->next = new Node(data);
        tail = tail->next;
    }
    return head;
}

class Solution {
  public:
    Node* create_node(Node* start,Node* end){
        end->next=NULL;
        return start;
    }
    vector<Node*> findAnagrams(struct Node* head, string s) {
        Node* temp=head;
        vector<Node*> res;
        map<char,int> mp;
        int i=0,n=s.length();
        while(i<n){
            mp[s[i]]++;
            i++;
        }
        map<char,int> mp1;
        Node* end=head;
        int cnt=0;
        while(temp!=NULL){
            mp1[temp->data]++;
            cnt++;
            if(cnt==n)
            {
               // cout<<temp->data<<endl;
                //for(auto it:mp1) cout<<it.first<<" "<<it.second;
                //cout<<endl;
                if(mp1==mp) 
                {
                    Node* dummy=temp->next;
                    res.push_back(create_node(end,temp));
                    temp=dummy;
                    mp1.clear();
                    cnt=0;
                    end=dummy;
                }
                else
                {
                    mp1[end->data]--;
                    if(mp1[end->data]==0) mp1.erase(end->data);
                    cnt--;
                    end=end->next;
                }
            }
            if(cnt!=0) temp=temp->next;
        }
        return res;
    }
};

int main() {
    int t;
    cout<<"How many times : ";
    cin >> t;
    while (t--) {
        struct Node *head = inputList();
        string s;
        cout<<"Enter String : ";
        cin >> s;
        Solution obj;
        vector<Node *> res = obj.findAnagrams(head, s);

        for (int i = 0; i < res.size(); i++) {
            printList(res[i]);
        }

        if (res.size() == 0) cout << "-1\n";
    }
}