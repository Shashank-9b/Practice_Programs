// ---------------UNION----------------
// union is also like a structure but not a structure
// at a time we can access only one member at time
// there is only one memory is allocated to all members
// the size of union depends upon the highest member size
// at a time one memory can accessed and initilised

# include <stdio.h>

union st2
{
	int x;
	float y;
	double z;
};

int main()
{
	union st1
	{
		int x;
		float y;
		double z;
	};
	
	union st1 var1;
	union st2 var2 = {65};

	printf("union size-1 : %lu\n",sizeof(var1)); // due to packaging of data member the size becomes 16
	printf("union size-2 : %lu\n",sizeof(var2)); // the size becomes 8

	printf("------union member-2------\n");
	printf("int : %d\n",var2.x);
	printf("float : %f\n",var2.y);
	printf("double : %lf\n",var2.z);

	printf("------union member-1------\n");
	printf("int : %d\n",var1.x);
	printf("float : %f\n",var1.y);
	printf("double : %lf\n",var1.z);
	
	return 0;
}
