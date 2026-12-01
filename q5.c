#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(int argc, char *argv[])
{
	pid_t pid = fork();

	if (pid < 0)
	{
		perror("fork");
		exit(1);
	}
	else if (pid == 0)
	{
		// wait(NULL);
		printf("Child\n");
	}
	else
	{
		// wait(NULL);
		printf("Parent\n");
	}

	return 0;
}