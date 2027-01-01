#include <stdlib.h>
#include <unistd.h>

/*
Helper test: Exit normally without printing FAIL.
*/

int main()
{
	exit(-233);
	panic("FAIL: T.T\n");
	return 0;
}