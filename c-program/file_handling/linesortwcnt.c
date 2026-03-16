// sort the file based on the each line word count...
// sort in ascending order...

# include <stdio.h>
# include <string.h>
# include <stdlib.h>

int cnt=0;
FILE *fp;

void sortline(char *line[100], int *arr, char *filename)
{
	for(int i=0; i<cnt-1; i++)
	{
		for(int j=0; j<cnt-i-1; j++)
		{
			if(arr[j] > arr[j+1])
			{
 				int temp = arr[j];
		                arr[j] = arr[j+1];
                		arr[j+1] = temp;

            			char *tempLine = line[j];
		                line[j] = line[j+1];
                		line[j+1] = tempLine;
			}
		}
	}

        fp = fopen(filename,"w");
        for(int i=0; i<cnt; i++)
        {
                fputs(line[i], fp);
                //fprintf(fp,"\n");
        }
	fclose(fp);
}

void readfile(char *filename)
{
	char *buf[100],str[100];
        //FILE *fp;

	fp=fopen(filename,"r");
	if(fp==NULL)
	{
		printf("file not found\n");
		exit(0);
	}
        
	while(fgets(str,100,fp)!=NULL)
	{
                buf[cnt]=malloc(strlen(str)+1);
                strcpy(buf[cnt],str);
		cnt++;
        }
 
	fclose(fp);

	int arr[cnt];
	int wcnt = 0;
	
	for (int i=0; i<cnt; i++)
    	{
       	 	wcnt = 0;
        	char templine[100];
	       	strcpy(templine,buf[i]);
        	
        	char *word = strtok(templine, " "); 
        	while (word != NULL)
        	{
            		wcnt++;
            		word = strtok(NULL, " ");
        	}
		
        	arr[i] = wcnt;
    	}
	
	sortline(buf,arr,filename);
}

void main(int argc, char **argv)
{
        if(argc != 2)
        {
                printf("Invalid input...\n");
                printf("Required Input : (1)./a.out (2)filename\n");
                exit(0);
        }
 
 	readfile(argv[1]);
}
