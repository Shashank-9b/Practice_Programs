# include <stdio.h>
# include <string.h>

void sort2DArray(char arr[][10], int size) 
{
    char temp[10];
    for (int i=0; i<size-1; i++) 
    {
        for (int j=0; j<size-i-1; j++) 
	{
            if (strcmp(arr[j], arr[j+1]) > 0) 
	    {
                strcpy(temp, arr[j]);
                strcpy(arr[j], arr[j+1]);
                strcpy(arr[j+1], temp);
            }
        }
    }
}

void sortPointerArray(char *arr[], int size) 
{
    char *temp;
    for (int i=0; i<size-1; i++) 
    {
        for (int j=0; j<size-i-1; j++) 
	{
            if (strcmp(arr[j], arr[j+1]) > 0) 
	    {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

int main()
{
	char str[][10] = {"int","char","void","float"}; // array of array
	char *ap[] = {"long","short","volatile","const"}; // array of pointers (ap is array of pointer to character)

	int strSize = sizeof(str) / sizeof(str[0]);
    	int apSize = sizeof(ap) / sizeof(ap[0]);

	sort2DArray(str, strSize);
    	sortPointerArray(ap, apSize);

	printf("Sorted str:\n");
	for (int i = 0; i < strSize; i++) 
	{
        	printf("%s ", str[i]);
    	}
	printf("\n");

        printf("\nSorted ap:\n");
    	for (int i = 0; i < apSize; i++) 
	{
	       	printf("%s ", ap[i]);
    	}
	printf("\n");
		
	return 0;
}
