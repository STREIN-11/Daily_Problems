//  0 1 2 3 4 5
// [2,5,1,4,9,3]
//                24
//      /        [0-5]      \
//     /                     \
//     8[0-2]                16 [3-5]
//   /   \                 /    \
//  7     1           [3-4]13     3 
// / \                    /  \
// 2  5                  4    9

#include<bits/stdc++.h>
using namespace std;
#define MAX 1000

int tree[MAX]={0};
int lazy[MAX]={0};

void updaterange(int si,int ss,int se,int us,int ue,int index){
    if(lazy[si]!=0){
        tree[si]+=(se-ss+1)*lazy[si];

        if(ss!=se){
            lazy[si*2+1] += lazy[si];
            lazy[si*2+2] += lazy[si];
        }
        lazy[si] = 0;
    }
    if (ss>se || ss>qe || se<qs)
        return 0;


        
}

int main(){

return 0;
}