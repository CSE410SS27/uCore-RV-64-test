#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

/*
Expected behavior: Spawn MAX_CHILD child processes running getpid. Print Test spawn0 OK! after all children exit.
*/

const int MAX_CHILD = 40;

int main()
{
	for (int _ = 0; _ < MAX_CHILD; ++_) {
		int cpid = spawn("ch5b_getpid\0");
		assert(cpid >= 0); // "child pid invalid"
		printf("new child %d\n", cpid);
	}
	int exit_code = 0;
	for (int _ = 0; _ < MAX_CHILD; ++_) {
		assert(wait(&exit_code) > 0); // "wait stopped early"
		assert_eq(exit_code, 0); // "error exit code"
	}
	assert(wait(&exit_code) < 0); // "wait got too many"
	puts("Test many spawn OK!");
	return 0;
}