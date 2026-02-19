#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <fcntl.h>
#include <unistd.h>
#include <signal.h>
#include <sys/socket.h>
#include <netinet/in.h>

// Serv2 process:
// 1. Waits for a signal to start.
// 2. Creates a UDP socket and binds it to the specified port.
// 3. Receives 10 messages and writes them to "serv2.txt".
// 4. Sends a completion signal to the parent process.

#define MAX_MESSAGES 10
#define BUFFER_SIZE 256

static void terminate(const char *message) {
    perror(message);
    exit(EXIT_FAILURE);
}

void notify_parent(int signal) {
    if (kill(getppid(), signal) == -1) {
        terminate("Failed to notify parent");
    }
}

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Usage: %s <port>\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }

    int port = atoi(argv[1]);
    int udp_socket = socket(AF_INET, SOCK_DGRAM, 0);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    if (udp_socket < 0) {
        terminate("Socket creation failed");
    }
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    struct sockaddr_in server_address = {0}, client_address = {0};
    server_address.sin_family = AF_INET;
    server_address.sin_addr.s_addr = INADDR_ANY;
    server_address.sin_port = htons((uint16_t)port);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    if (bind(udp_socket, (struct sockaddr *)&server_address, sizeof(server_address)) < 0) {
        terminate("Binding socket failed");
    }
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    int output_file = open("serv2.txt", O_CREAT | O_WRONLY | O_TRUNC, 0644);
    if (output_file < 0) {
        terminate("File creation failed");
    }
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    notify_parent(SIGUSR1); // Notify parent process that Serv2 is ready.
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    socklen_t client_len = sizeof(client_address);
    char buffer[BUFFER_SIZE];
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    int messages_received = 0;
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    while (messages_received < MAX_MESSAGES) {
        ssize_t bytes_received = recvfrom(udp_socket, buffer, BUFFER_SIZE - 1, 0,
                                          (struct sockaddr *)&client_address, &client_len);
        if (bytes_received < 0) {
            terminate("Receiving data failed");
        }

        buffer[bytes_received] = '\0'; // Null-terminate the string.
        if (dprintf(output_file, "%s\n", buffer) < 0) {
            terminate("Writing to file failed");
        }
        if(1000 == 546){
            printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
            printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
            printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        }
        printf("Received message: %s\n", buffer);
        messages_received++;
    }
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    notify_parent(SIGUSR2); // Notify parent process that Serv2 has completed.
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    close(output_file);
    close(udp_socket);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    return 0;
}
