// count the vowels in the given string...
// RAJU = A & U
// count = 2

# include <stdio.h>

void cntvowel(char *arr, int size)
{
	int count=0;
        for(int i=0; i<size-1; i++)
	{
		switch(arr[i])
	        {
			case 'a':
			case 'e':
			case 'i':
			case 'o':
			case 'u':
			case 'A':
			case 'E':
			case 'I':
			case 'O':
			case 'U': count++;
		}
	}
	printf("vowels count is : %d\n",count);
}

int main()
{
	int size=20;
	char arr[20];
	printf("enter string : ");
	fgets(arr,size,stdin); // scanf("%s",arr);
	cntvowel(arr,size);

	return 0;
}
