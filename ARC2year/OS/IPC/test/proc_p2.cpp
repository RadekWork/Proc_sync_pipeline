#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <signal.h>
#include <string.h>

#define MAX_LENGTH 150

int fd, P2;

void process_signal(int signum) {
    char input[MAX_LENGTH + 1];
    char buffer;
    int pos = 0;

    while(true) {
        if (read(fd, &buffer, 1) <= 0) {
            return;
        }
        
        if (buffer != '\n') {
            input[pos] = buffer;
            input[pos + 1] = '\0';
            pos++;
        } 
        else {
            input[pos] = buffer;
            input[pos + 1] = '\0';
            break;
        }
        
        if (pos >= MAX_LENGTH - 2) {
            break;
        }
    }
    
    write(P2, input, strlen(input));
}

int main(int argc, char* argv[]) {
    if (argc != 2) {
        fprintf(stderr, "%s P2\n", argv[0]);
        exit(1);
    }

    fd = open("p2.txt", O_RDONLY);
    if (fd == -1) {
        perror("Error pri otvarani p2.txt");
        exit(1);
    }

    P2 = atoi(argv[1]);
    signal(SIGUSR1, process_signal);
    
    printf("P2.cpp:\n");
    kill(getppid(), SIGUSR1);

    while(true) {
        sleep(3);
    }
    return(0);
}