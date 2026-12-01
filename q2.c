

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(int argc, char *argv[])
{

	FILE *fptr = fopen("example.txt", "r+");
	if (fptr == NULL)
	{
		printf("Error: Could not open file.\n");
		return 1;
	}

	pid_t pid = fork();

	if (pid)
	{
		fprintf(stderr, "error creating process");
	}
	else if (pid == 0)
	{
		fprintf(fptr, "Child");
	}
	else
	{
		fprintf(fptr, "Parent");
	}

	fclose(fptr);
	return 0;
}
