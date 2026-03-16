# include <stdio.h>

void main()
{
	int p[5] = {65,66,67,68,69};
	
	FILE *fptr = fopen("file.txt","r+");
	fwrite(p,1,5,fptr);
	rewind(fptr);

	int q[5];
	fread(q,1,5,fptr);	

	printf("%c\n",q[1]);
}
