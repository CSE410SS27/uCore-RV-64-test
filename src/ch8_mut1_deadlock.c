#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

/*
Expected behavior: A deadlock is detected, the second mutex_lock fails, and the program exits normally.
*/

int main()
{
	enable_deadlock_detect(1);
	int mutex_id = mutex_create();
	assert_eq(mutex_lock(mutex_id), 0);
	assert_eq(mutex_lock(mutex_id), -0xdead);
	mutex_unlock(mutex_id);
	puts("deadlock test mutex 1 OK!");
	return 0;
}
