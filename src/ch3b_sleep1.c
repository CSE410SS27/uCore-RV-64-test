#include <stddef.h>
#include <stdio.h>
#include <unistd.h>

/// Expected output: No error messages.
/// current time_msec = xxx
/// time_msec = xxx after sleeping 100 ticks, delta = xxx ms!
/// Test sleep1 passed!

/// In addition to checking for passed!, verify that the time interval is close to 100
/// with a relative error of no more than 20%.

int main()
{
	int64 start = get_mtime();
	printf("current time_msec = %d\n", start);
	sleep(100);
	int64 end = get_mtime();
	printf("time_msec = %d after sleeping 100 ticks, delta = %dms!\n", end,
	       end - start);
	puts("Test sleep1 passed!");
	return 0;
}