#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(int argc, char *argv[])
{

	pid_t pid = fork();

	if (pid < 0)
	{
		fprintf(stderr, "error creating child process");
	}
	else if (pid == 0)
	{
		printf("hello");
	}
	else
	{
		// int wc = wait(NULL);
		// pid_t wpid = waitpid(rc, NULL, 0);
		printf("goodbye");
	}

	return 0;
}