// adding an element at a perticular position of an array...

#include <stdio.h>
int main()
{
    int size, position, element;

    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int arr[size + 1]; 
    printf("Enter %d elements of the array: ", size);
    for (int i = 0; i < size; i++) 
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to insert: ");
    scanf("%d", &element);

    printf("Enter the position to insert the element (1 to %d): ", size + 1);
    scanf("%d", &position);

    if (position < 1 || position > size + 1) 
    {
        printf("Invalid position! Please enter a position between 1 and %d.\n", size + 1);
        return 1;
    }

    for (int i = size; i >= position - 1; i--) 
    {
        arr[i + 1] = arr[i];
    }
    arr[position - 1] = element;
    size++;

    printf("Array after insertion: ");
    for (int i = 0; i < size; i++) 
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
