#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(int argc, char *argv[])
{
	pid_t pid = fork();

	if (pid < 0)
	{
		perror("fork");
	}
	else if (pid == 0)
	{
		close(STDOUT_FILENO);
		printf("Child\n"); // executes but cannot print
											 // reason: fd closed
	}
	else
	{
		printf("Parent\n");
	}

	return 0;
}