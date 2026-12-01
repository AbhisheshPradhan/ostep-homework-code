

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include <sys/wait.h>

int main(int argc, char *argv[])
{
	int rc = fork();

	if (rc < 0)
	{
		perror("fork");
		exit(1);
	}
	else if (rc == 0)
	{
		printf("Child \n");

		char *args[] = {"ls", "-la", NULL};
		char *envp[] = {"PATH=/bin:/usr/bin", NULL};

		// 1. execl (list, full path)
		execl("/bin/ls", "ls", "-la", (char *)NULL);

		// 2. execlp (list, searches PATH)
		execlp("ls", "ls", "-la", (char *)NULL);

		// 3. execle (list, full path, custom environment)
		execle("/bin/ls", "ls", "-la", (char *)NULL, envp);

		// 4. execv (vector/array, full path)
		execv("/bin/ls", args);

		// 5. execvp (vector/array, searches PATH)
		execvp("ls", args);

		// 6. execve (vector/array, full path, custom environment)
		execve("/bin/ls", args, envp);

		// execvp only returns if an error occurs
		perror("execvp failed");
		exit(1);
	}
	else
	{
		printf("Parent \n");
	}

	return 0;
}