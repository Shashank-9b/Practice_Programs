# include <stdio.h>
# include <string.h>
# include <stdlib.h>

/*
int main()
{
	FILE *fp = fopen("scharfile","r+");
	char arr[50];
	int len,cnt=0;

	if(fp==NULL)
	{
		printf("File not found..!\n");
		return 0;
	}

	while(fscanf(fp,"%s",arr) != EOF)
	{
		cnt++;
		int len = strlen(arr);

		if(arr[0]>='a' && arr[0]<='z')
			arr[0]=arr[0]-32;
		if(arr[len-1]>='a' && arr[len-1]<='z')
			arr[len-1]=arr[len-1]-32;	
	
		fseek(fp,-len,SEEK_CUR);		
		fputs(arr,fp);
	}
	fclose(fp);
	printf("Word Count : %d\n",cnt);

	return 0;
}*/

int main(int argc, char **argv)
{
	if(argc != 2)
	{
		printf("Invalid input....\n");
		return 0;
	}

	FILE *fp = fopen(argv[1],"r+");
	char arr[50];
	int len;

	if(fp==NULL)
	{
		printf("File not found....\n");
		return 0;
	}

	while(fscanf(fp,"%s",arr) != EOF)
	{
		len = strlen(arr);

		if(arr[0]>='a' && arr[0]<='z')
			arr[0]=arr[0]-32;
		if(arr[len-1]>='a' && arr[len-1]<='z')
			arr[len-1]=arr[len-1]-32;

		fseek(fp,-len,1);
		fputs(arr,fp);
	}
	fclose(fp);

	return 0;
}
