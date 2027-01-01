#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

/// Test assertion failure using assert_eq() with two unequal values.

int main()
{
	int a = 0;
	int b = 1;
	assert_eq(a, b);
	return 0;
}