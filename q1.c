#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(int argc, char *argv[])
{
	int x = 10;
	pid_t pid = fork();

	if (pid < 0)
	{
		fprintf(stderr, "fork failed\n");
		exit(1);
	}
	else if (pid == 0)
	{
		x = 50;
		printf("Child x: %d\n", x);
	}
	else
	{
		x = 100;
		printf("Parent x: %d\n", x);
	}

	return 0;
}