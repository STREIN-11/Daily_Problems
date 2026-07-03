//Example :  https://media.geeksforgeeks.org/wp-content/cdn-uploads/efficiently-designed_1.png
#include<bits/stdc++.h>
#define maxn 3000005
#define max_elem 1000000
using namespace std;

int tree[maxn];
void update(int node,int a,int b,int x,int diff){
   if(a == b && a==x){
       tree[node] += diff;
   }
   if(x>=a && x<=b){
       update(node*2,a,(a+b)/2,x,diff);
       update(node*2+1,(a+b)/2+1,b,x,diff);
       tree[node] = tree[node*2] + tree[node*2+1];
   }
}

int kth(int node,int a,int b,int k){
    if(a!=b){
        if(tree[node*2]>=k)
            return kth(node*2,a,(a+b)/2,k);
        return kth(node*2+1,(a+b)/2+1,b,k-tree[node*2]);
    }
    return (tree[node])?a: -1;
}

void insert(int x){
    update(1,0,max_elem,x,1);
}
void deletee(int x){
    update(1,0,max_elem,x,-1);
}

int median(){
    int k = (tree[1]+1)/2;
    return kth(1,0,max_elem,k);
}

int main(){
    insert(1);
    insert(4);
    insert(7);
    cout << "Median for the set {1,4,7} = "
         << median() << endl;
    insert(8);
    insert(9);
    cout << "Median for the set {1,4,7,8,9} = "
         << median() << endl;
    deletee(1);
    deletee(8);
    cout << "Median for the set {4,7,9} = "
         << median() << endl;
return 0;
}