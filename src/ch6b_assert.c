#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

/// Test assertion failure using assert() with an intentionally false condition.

int main()
{
	int a = 0;
	int b = 1;
	assert(a == b);
	return 0;
}