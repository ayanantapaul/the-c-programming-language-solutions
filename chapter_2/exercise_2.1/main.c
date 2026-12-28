/* -- Exercise 2.1 --
 * Write a program to determine the ranges of char, short, int, and long 
 * variables, both signed and unsigned, by printing appropriate values from 
 * standard headers and by direct computation. Harder if you compute them: 
 * determine the ranges of the various floating-point types. 
 * */

#include <stdio.h>
#include <limits.h>
#include <float.h>

int main(int argc, char *argv[])
{
	/* a fancy way of telling that you are not using them 
	 * otherwise the compiler gives you warnings */
	(void)argc, (void)argv;	

	/* from standard header library */
	printf("-- Using standard header library --\n");
	printf("\"signed char\" ranges from %d to %d\n", SCHAR_MIN, SCHAR_MAX);
	printf("\"unsigned char\" ranges from 0 to %d\n", UCHAR_MAX);
	printf("\"signed short\" ranges from %d to %d\n", SHRT_MIN, SHRT_MAX);
	printf("\"unsigned short\" ranges from 0 to %d\n", USHRT_MAX);
	printf("\"signed int\" ranges from %d to %d\n", INT_MIN, INT_MAX);
	printf("\"unsigned int\" ranges from 0 to %u\n", UINT_MAX); /* %u is used to identify usigned integers */
	printf("\"signed long\" ranges from %ld to %ld\n", LONG_MIN, LONG_MAX); /* %ld is used to identify signed long (integers) */
	printf("\"unsigned long\" ranges from 0 to %lu\n", ULONG_MAX); /* %ul is used to dentify unsigned long (integers) */

	return 0;
}
