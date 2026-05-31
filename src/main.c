#include <stdio.h>
#include <unistd.h>

void print_line(int arr[], int n, int index_i) {
    printf("\033[H");
    
    for (int i = 0; i < n; i++) {
        printf("\033[K");
        
        if (i == index_i) {
            printf("\033[31m"); // red
        } else if (i == index_i - 1) {
            printf("\033[33m"); // yellow
        } else {
            printf("\033[37m"); // white (default)
        }
        
        for (int j = 0; j < arr[i]; j++) {
            printf("#");
        }
        printf("\n");
    }
    printf("\033[0m");
    if (n > 15) {
    	usleep(10000); 
    } else {
    	usleep(100000);
    }	
}

void bubbleSort(int arr[], int n) {
    printf("\033[2J"); // clear screen

    int size = n;
    while (n > 1) {
        int newn = 0;
        for (int i = 1; i < n; i++) {
            if (arr[i - 1] > arr[i]) {
                int temp = arr[i - 1];
                arr[i - 1] = arr[i];
                arr[i] = temp;
                newn = i;

                print_line(arr, size, i);
            }
        }
        n = newn;
    }
}

int main() {
	// int arr[] = {25, 4, 12, 30, 8, 1, 19, 7, 28, 3, 15, 22, 6, 29, 2, 11, 20, 5, 27, 9, 14, 24, 10, 18, 13, 26, 17, 21, 16, 23};
	int arr[] = {5, 6, 9, 10, 1, 3, 2, 4, 8, 7};
	int n = sizeof(arr) / sizeof(arr[0]); // length of array
	
	bubbleSort(arr, n);
	
	for (int i = 0; i < n; i++) printf("%d ", arr[i]);
	printf("\n");
    	return 0;
}
