# include <stdio.h>
# include <string.h>

int main(int argc, char **argv)
{
	if(argc != 2)
	{
		printf("usage : ./a.out file_name\n");
		return 0;
	}

	FILE *fp;
	char name[100];
	char mob[10];
	char dob[10];

	printf("Enter Name : ");
	scanf("%s",name);
	printf("Enter Mobile No. : ");
	scanf("%s",mob);
	printf("Enter DOB (DD/MM/YYYY) : ");
	scanf("%s",dob);

	fp = fopen(argv[1],"w");
	if(fp==NULL)
	{
		printf("File Not Found...\n");
		return 0;
	}

	fputs(name, fp);
	fputs(mob, fp);
	fputs(dob, fp);

	fclose(fp);

	return 0;
}
