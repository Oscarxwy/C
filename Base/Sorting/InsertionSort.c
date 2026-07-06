#include<stdio.h>
#include<stdlib.h>

void swap(int arr[], int i, int j) 
{
    int temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
}

void insertionSort(int arr[], int n) 
{
    for (int i = 1; i < n; i++) 
    {
        int key = arr[i];
        int j = i - 1;

        // Move elements of arr[0..i-1], that are greater than key,
        // to one position ahead of their current position
        while (j >= 0 && arr[j] > key) 
        {
            swap(arr, j, j + 1);
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}

int main() 
{
    int arr[] = {12, 11, 13, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);

    insertionSort(arr, n);

    printf("Sorted array: \n");
    for (int i = 0; i < n; i++) 
    {
        printf("%d ", arr[i]);
    }
    printf("\n");   

    return 0;
}

/*
void insertionsort(int arr[], int len)
{
	if(arr == NULL || len < 2)
		return ;

	for(int i = 0; i < len; i++)
		for(int j = i; j > 0; j--)
			if(arr[j] < arr[j-1])
				swap(arr, j, j-1);
}

void insertionsort(int arr[], int len)
{
	if(arr != NULL && len >=2)
	{
		for(int i = 0; i < len; i++)
			for(int j = i; j > 0; j--)
				if(arr[j] < arr[j-1])
					swap(arr, j, j-1);			
	}
}
*/