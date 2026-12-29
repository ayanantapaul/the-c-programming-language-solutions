/* -- Exercise 2.1 --
 * Write a program to determine the ranges of char, short, int, and long 
 * variables, both signed and unsigned, by printing appropriate values from 
 * standard headers and by direct computation. Harder if you compute them: 
 * determine the ranges of the various floating-point types. 
 * */

#include <stdio.h>
#include <limits.h>
#include <float.h>

/* function prototypes (for computing limits [float, double, long double]) */
float FLOAT_MIN(void);
float FLOAT_MAX(void);
// double double_min(void);
// double double_max(void);
// long double long_double_max(void);
// long double long_double_max(void);

/* main */
int main(int argc, char *argv[])
{
	/* a fancy way of telling the compiler that you are not using 
	 * argc and argv, otherwise the compiler will warn you after
	 * compilation. btw its same as "int main(void) { . . . }" */
	(void)argc, (void)argv;	

	/* from standard header library */
	printf("\n-- Using standard header library to print limits of datatypes --\n");
	printf("\"signed char\" ranges from %d to %d\n", SCHAR_MIN, SCHAR_MAX);
	printf("\"unsigned char\" ranges from 0 to %d\n", UCHAR_MAX);
	printf("\"signed short\" ranges from %d to %d\n", SHRT_MIN, SHRT_MAX);
	printf("\"unsigned short\" ranges from 0 to %d\n", USHRT_MAX);
	printf("\"signed int\" ranges from %d to %d\n", INT_MIN, INT_MAX);
	printf("\"unsigned int\" ranges from 0 to %u\n", UINT_MAX); /* %u is used to identify usigned integers */
	printf("\"signed long\" ranges from %ld to %ld\n", LONG_MIN, LONG_MAX); /* %ld is used to identify signed long (integers) */
	printf("\"unsigned long\" ranges from 0 to %lu\n", ULONG_MAX); /* %lu is used to dentify unsigned long (integers) */
	printf("\"float\" ranges from %e to %e\n", FLT_MIN, FLT_MAX); /* %e is used to represent scientific notations. %f is a poor choice for this appliction as it is not that precise */
	printf("\"double\" ranges from %le to %le\n", DBL_MIN, DBL_MAX);
	printf("\"long double\" ranges from %Le to %Le\n", LDBL_MIN, LDBL_MAX); /* %Le is used to represent long double in scientific notation */


	/* -- calculating limits of datatypes by direct computation -- */
	
	/* way of calculation: set every bit to 1 to get the unsigned
	 * maximum and then shift right by one to get the signed maximum */
	/* finding the maximum of every unsigned datatype */
	unsigned char UC_MAX = ~0;
	unsigned short US_MAX = ~0;
	unsigned int UI_MAX = ~0;
	unsigned long UL_MAX = ~0;

	/* here we are shifting every digit to the right by one place 
	 * for example: 11111111 -> (255) becomes 01111111 -> (127) 
	 * after which they can be manipulated to find out the lower limit 
	 * finding the maximum of every signed datatype */
	signed char SC_MAX = UC_MAX >> 1;
	signed short SS_MAX = US_MAX >> 1;
	signed int SI_MAX = UI_MAX >> 1;
	signed long SL_MAX = UL_MAX >> 1;

	/* finding minimum of every signed datatype */
	signed char SC_MIN = -SC_MAX - 1;
	signed short SS_MIN = -SS_MAX - 1;
	signed int SI_MIN = -SI_MAX - 1;
	signed long SL_MIN = -SL_MAX - 1;

	printf("\n-- Using direct computation to find limits of datatypes --\n");
	printf("\"signed char\" ranges from %d to %d\n", SC_MIN, SC_MAX);
	printf("\"unsigned char\" ranges from 0 to %d\n", UC_MAX);
	printf("\"signed short\" ranges from %d to %d\n", SS_MIN, SS_MAX);
	printf("\"unsigned short\" ranges from 0 to %d\n", US_MAX);
	printf("\"signed int\" ranges from %d to %d\n", SI_MIN, SI_MAX);
	printf("\"unsigned int\" ranges from 0 to %u\n", UI_MAX);
	printf("\"signed long\" ranges from %ld to %ld\n", SL_MIN, SL_MAX);
	printf("\"unsigned long\" ranges from 0 to %lu\n", UL_MAX);
	printf("\"float\" ranges from %e to %e\n", FLOAT_MIN(), FLOAT_MAX()); 

	printf("\n");
	return 0;
}

/* FLOAT_MIN(void): returns the minimum value for float */
float FLOAT_MIN(void) 
{
	
}

/* FLOAT_MAX(void): returns the maximum value for float */
float FLOAT_MAX(void)
{
	float max, step, t;

	max = 1.0; t = 2.0;
	while (t - t == 0) {
		max = t;
		t = max * 2;
	}
	
	step = max / 2;
	t = max + step;
	while (t - t == 0 && t != max) {
		max = t;
		step = step / 2;
		t = max + step;
	}
	return max;
}

/* EOF */
