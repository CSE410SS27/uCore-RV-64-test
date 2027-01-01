#include <stdio.h>
#include <unistd.h>
#include <stddef.h>
#include <stdlib.h>

/*
Expected behavior: A memory access fault terminates the process. The test passes if error is not printed.
*/

int main()
{
	uint64 start = 0x10000000;
	uint64 len = 4096;
	int prot = 1;
	assert_eq(0, mmap((void *)start, len, prot, MAP_ANONYMOUS, -1));
	uint8 *addr = (uint8 *)start;
	*addr = (uint8)start;
	puts("Should cause error, Test 04_1 fail!");
	return 0;
}