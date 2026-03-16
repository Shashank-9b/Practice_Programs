// bubble sort...
// sorting an string in ascending or descending order...
// we only compare adjacent elements and swap them...
// i/p : "shanks"
// o/p : "ahknss"

# include <stdio.h>
# include <string.h>
int main()
{
	int size=10;
	char arr[size];
	printf("enter string : ");
	gets(arr);
	
	int len=strlen(arr);

	for(int i=0; i<len-1; i++)
        {
                int flag=0;
                for(int j=0; j<len-1-i; j++)
                {
                        if(arr[j] > arr[j+1])
                        {
                                char temp = arr[j];
                                arr[j] = arr[j+1];
                                arr[j+1] = temp;
                                flag=1;
                        }
                }
                if(flag==0)
                        break;
        }
	puts(arr);

	return 0;
}
