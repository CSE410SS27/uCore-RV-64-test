#include <stdio.h>
#include <unistd.h>

const int MAGIC = 1234;

/// Expected behavior: Exit with status 1234 without printing FAIL.

int main()
{
	exit(MAGIC);
	return 0;
}
