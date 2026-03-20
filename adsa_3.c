 #include <stdio.h>
void maxHeap(int arr[], int n)
{
    int i, j, temp;

    for(i = 1; i < n; i++)
    {
        j = i;
        while(j > 0)
        {
            int parent = (j - 1) / 2;

            if(arr[parent] < arr[j])
            {
                temp = arr[parent];
                arr[parent] = arr[j];
                arr[j] = temp;
            }

            j = parent;
        }
    }
}

void minHeap(int arr[], int n)
{
    int i, j, temp;

    for(i = 1; i < n; i++)
    {
        j = i;
        while(j > 0)
        {
            int parent = (j - 1) / 2;

            if(arr[parent] > arr[j])
            {
                temp = arr[parent];
                arr[parent] = arr[j];
                arr[j] = temp;
            }

            j = parent;
        }
    }
}

void display(int arr[], int n)
{
    int i;
    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);
}

int main()
{
    int arr[20], n, i, choice;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("1. Max Heap\n2. Min Heap\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if(choice == 1)
    {
        maxHeap(arr, n);
        printf("Max Heap:\n");
        display(arr, n);
    }
    else
    {
        minHeap(arr, n);
        printf("Min Heap:\n");
        display(arr, n);
    }

    return 0;
}


