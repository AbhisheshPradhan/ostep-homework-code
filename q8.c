#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(int argc, char *argv[])
{
	int fd[2];
	pipe(fd);

	pid_t pid_1 = fork();

	if (pid_1 < 0)
	{
		perror("fork");
		exit(1);
	}
	else if (pid_1 == 0)
	{
		fprintf(stderr, "Child 1\n");
		close(fd[0]);
		dup2(fd[1], STDOUT_FILENO);
		close(fd[1]);
		execlp("ls", "ls", NULL);
	}

	pid_t pid_2 = fork();
	if (pid_2 < 0)
	{
		perror("fork");
		exit(1);
	}
	else if (pid_2 == 0)
	{
		fprintf(stderr, "Child 2\n");
		close(fd[1]);
		dup2(fd[0], STDIN_FILENO);
		close(fd[0]);
		execlp("wc", "wc", "-l", NULL);
	}
	else
	{
		printf("Parent\n");
		close(fd[0]);
		close(fd[1]);
		wait(NULL);
		wait(NULL);
	}

	// Both children run concurrently (at the exact same time),
	// and the operating system kernel automatically synchronizes
	// them so the reader waits until the writer finishes.

	return 0;
}