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
	int prot = 2;
	assert_eq(0, mmap((void *)start, len, prot, MAP_ANONYMOUS, -1));
	uint8 *addr = (uint8 *)start;
	// *addr = (uint8)start; // can't write, R, 0 && W, 1 is illegal in riscv
	assert(*addr != 0);
	puts("Should cause error, Test 04_2 fail!");
	return 0;
}
