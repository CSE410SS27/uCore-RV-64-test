#include <stdlib.h>
#include <unistd.h>

/*
Helper test: Exit normally without printing FAIL.
*/

int main()
{
	return getppid();
}