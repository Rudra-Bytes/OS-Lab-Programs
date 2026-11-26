#include <stdio.h>
#include <unistd.h>

int main()
{
    int pid;

    pid = fork();

    if (pid < 0)
    {
        printf("Fork failed\n");
    }
    else
    {
        printf("Hello from process\n");
        printf("Process ID = %d\n", getpid());
        printf("Parent ID = %d\n", getppid());
    }

    return 0;
}
