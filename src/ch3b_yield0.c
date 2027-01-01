#include <unistd.h>
#include <stdio.h>

const int WIDTH = 10;
const int HEIGHT = 5;

/*
Expected behavior: The three programs take turns printing A, B, and C.
*/

int main()
{
	for (int i = 0; i < HEIGHT; ++i) {
		char buf[WIDTH + 1];
		for (int j = 0; j < WIDTH; ++j)
			buf[j] = 'A';
		buf[WIDTH] = 0;
		printf("%s [%d/%d]\n", buf, i + 1, HEIGHT);
		sched_yield();
	}
	puts("Test write A OK!");
	return 0;
}