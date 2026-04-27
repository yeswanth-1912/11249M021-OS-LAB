#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>

int main()
{
    int pid;
    char *args[] = {"/bin/ls","-l",0};

    pid = fork();

    if(pid == 0)
    {
        execv("/bin/ls", args);
    }
    else
    {
        wait(NULL);
        printf("Parent process\n");
    }
    return 0;
}

/*
Output
total 0
-rw-r--r-- 1 user user 0 Apr 09 file.txt
Parent process
*/
