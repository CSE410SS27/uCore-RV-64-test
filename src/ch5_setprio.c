#include <stdio.h>
#include <stddef.h>
#include <stdlib.h>
#include <unistd.h>

/// Expected output: No error messages.
/// Test set_priority OK!

int main()
{
	assert_eq(set_priority(10), 10);
	assert_eq(set_priority(INT_MAX), INT_MAX);
	assert_eq(set_priority(0), -1);
	assert_eq(set_priority(1), -1);
	assert_eq(set_priority(-10), -1);
	puts("Test set_priority OK!");
	return 0;
}
