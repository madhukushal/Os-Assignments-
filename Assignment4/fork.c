#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(int argc, char *argv[]) {
    int n = atoi(argv[1]);

    if (n <= 0) {
        printf("Enter positive number\n");
        return 1;
    }

    int pid = fork();

    if (pid == 0) {
        // child process
        printf("Child Process:\n");
        while (n > 0) {
            printf("%d ", n);
            n = n / 2;
        }
        printf("\n");
    } else {
        // parent process
        wait(NULL);
        printf("Parent process done\n");
    }

    return 0;
}
