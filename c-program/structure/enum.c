// enum...
// enum is related to "translator stage"
// default value of enumerator starts from zero
// we can assign same value to the two or more different enumerators
// but we can't write two same enumerators
// enum may be global or may be local to any other function

# include <stdio.h>
enum kaka
{
	khandu_kaka,  // default value starts from 0
       	bandya_mama,  // then they get incremented by 1 i.e. 0+1=1
       	mufasa_ji,    // 1+1=2
       	saraf_kaka    // 2+1=3
};

/*
enum ajoba
{
	abc, pqrs, mufasa_ji; // error: redeclaration of enumerator ‘mufasa_ji’ 
};
*/

int main()
{
	printf("khandu kaka : %d\n",khandu_kaka);
	printf("bandya mama : %d\n",bandya_mama);
	printf("mufasa ji   : %d\n",mufasa_ji);
	printf("saraf kaka  : %d\n",saraf_kaka);

	return 0;
}
