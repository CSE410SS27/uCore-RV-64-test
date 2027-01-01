#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

/// Spawn three programs with specific exit statuses and verify that waitpid retrieves them correctly.

/// Expected output:
/// new child i
/// Test wait OK!
/// Test waitpid OK!

int main()
{
	int cpid = spawn("ch5_exit0\0");
	assert(cpid >= 0); // "child pid invalid"
	printf("new child %d\n", cpid);
	int exit_code = 0;
	int exit_pid = wait(&exit_code);
	assert_eq(exit_pid, cpid); // "error exit pid"
	assert_eq(exit_code, 66778); // "error exit code"
	puts("Test wait OK!\n");
	int cpid0 = spawn("ch5_exit0\0");
	int cpid1 = spawn("ch5_exit1\0");
	int cpid2 = spawn("ch5_ppid\0");
	exit_pid = waitpid(cpid1, &exit_code);
	assert_eq(exit_pid, cpid1); // "error exit pid"
	assert_eq(exit_code, -233); // "error exit code"
	exit_pid = waitpid(cpid0, &exit_code);
	assert_eq(exit_pid, cpid0); // "error exit pid"
	assert_eq(exit_code, 66778); // "error exit code"
	exit_pid = waitpid(cpid2, &exit_code);
	assert_eq(exit_pid, cpid2); // "error exit pid"
	assert_eq(exit_code, getpid()); // "error exit code"
	puts("Test ppid OK!");
	puts("Test waitpid OK!");
	return 0;
}