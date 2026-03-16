// structure packaging using bitfield...
// to use memory efficiently, we use bit field
// only when we know the value of field will never exceeds the repective limit
// arrays and pointers are not allowed in bit-field 
// we can't access address while using bit-field

# include <stdio.h>

typedef struct
{
	unsigned int date: 5;    // it gets 5 bits insted of total 32 bits (i.e. 4 bytes) from int 
	unsigned int month: 4;
	unsigned int year: 10;
}dob;

int main()
{
	dob var={88,12,2024};
	printf("struct size : %lu\n",sizeof(dob)); // before bitfield size is 12
						   // after bitfield size is 4
					
	printf("DOB : %d/%d/%d\n",var.date,var.month,var.year); // if data is higher than bits are allocated then 
								// the member value get overflowed and
								// it will prints under that range 

	return 0;
}
