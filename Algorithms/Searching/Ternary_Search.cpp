/*
 Ternary search is a decrease(by constant) and conquer algorithm that 
 can be used to find an element in an array.
 https://www.geeksforgeeks.org/ternary-search/ */

// C++ program to illustrate
// recursive approach to ternary search
#include <bits/stdc++.h>
using namespace std;

int ternarySearch(int l, int r, int key, int ar[]){
	if (r >= l) {

		int mid1 = l + (r - l) / 3;
		int mid2 = r - (r - l) / 3;

		if (ar[mid1] == key) {
			return mid1;
		}
		if (ar[mid2] == key) {
			return mid2;
		}
		if (key < ar[mid1]) {
			return ternarySearch(l, mid1 - 1, key, ar);
		}
		else if (key > ar[mid2]) {
			return ternarySearch(mid2 + 1, r, key, ar);
		}
		else {
			return ternarySearch(mid1 + 1, mid2 - 1, key, ar);
		}
	}
	return -1;
}

int main()
{
	int size, p, key;
    cout<<"Enter The size : ";
    cin>>size;
	int ar[size];
    cout<<"Enter The data : ";
    for (int i = 0; i <size; i++)
    {
        cin>>ar[i];
    }
    
	int last = ar[size-1];

	cout<<"Enter Key : ";
    cin>>key;

	p = ternarySearch(0, last, key, ar);

	cout << "Index of " << key << " is " << p << endl;

}

