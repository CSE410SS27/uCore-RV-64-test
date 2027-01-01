#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

/// Expected output: No error messages.
/// get_time OK! {...}
/// Test sleep OK!

/// In addition to checking for OK!, verify that the reported time is accurate.

int main()
{
	int64 current_time = get_mtime();
	assert(current_time > 0);
	printf("get_time OK! %d\n", current_time);
	int64 wait_for = current_time + 3000;
	while (get_mtime() < wait_for) {
		sched_yield();
	}
	puts("Test sleep OK!");
	return 0;
}