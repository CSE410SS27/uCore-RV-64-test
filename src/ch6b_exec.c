#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main()
{
	char *_argv[] = {
		"(*o*)", "(>.<)", "(O.O)", "(QwQ)", "orz", "No more args"
	};
	exec("ch6b_args", _argv);
	return 0;
}