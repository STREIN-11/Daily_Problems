#include <stdio.h>
int binarySearch(int arr[], int l, int r, int x){
	if (r >= l) {
		int mid = l + (r - l) / 2;
		if (arr[mid] == x)
			return mid;
		if (arr[mid] > x)
			return binarySearch(arr, l, mid - 1, x);
		return binarySearch(arr, mid + 1, r, x);
	}
	return -1;
}
int main(void){
	int arr[] = { 2, 3, 4, 10, 40 };
	int n = sizeof(arr) / sizeof(arr[0]);
	int x;
    printf("Enter Item : ");
    scanf("%d",&x);
	int result = binarySearch(arr, 0, n - 1, x);
	if(result == -1){printf("Item Not Found");}
    else{printf("Item Found %d",x);}
	return 0;
}
