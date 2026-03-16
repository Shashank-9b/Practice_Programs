// deleting an element at a perticular position...

#include <stdio.h>
int main() 
{
    int size, position;

    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int arr[size]; 
    printf("Enter %d elements of the array: ", size);
    for (int i = 0; i < size; i++) 
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the position to delete the element (1 to %d): ", size);
    scanf("%d", &position);

    if (position < 1 || position > size) 
    {
        printf("Invalid position! Please enter a position between 1 and %d.\n", size);
        return 1;
    }

    for (int i = position - 1; i < size - 1; i++) 
    {
        arr[i] = arr[i + 1];
    }
    size--;

    printf("Array after deletion: ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
