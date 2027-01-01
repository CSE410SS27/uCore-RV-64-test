#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

/*
Expected behavior: Obtain the process ID and verify that it follows the kernel's PID allocation policy.
Checking for Test OK! alone is insufficient.
*/

int main()
{
	int pid = getpid();
	int ppid = getppid();
	if (fork() == 0) {
		int cppid = getppid();
		assert_eq(cppid, pid);
		printf("Test getppid OK!\n");
		exit(0);
	}
	int xstate = 0;
	wait(&xstate);
	printf("Test getpid OK! pid = %d, ppid = %d\n", pid, ppid);
	return 0;
}