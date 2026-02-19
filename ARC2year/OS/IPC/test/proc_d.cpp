#include <sys/socket.h>
#include <sys/shm.h>
#include <sys/sem.h>
#include <signal.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <netinet/in.h>
#include <arpa/inet.h> // Для inet_pton
#include <unistd.h>

// Процесс D:
// 1. Уведомляет родительский процесс о старте.
// 2. Устанавливает TCP-соединение с сервером.
// 3. Ждет синхронизации через семафоры, читает данные из памяти и отправляет их.

static int semaphore_id;

static int wait_for_semaphore(int sem_index);
static int signal_semaphore(int sem_index);
static void report_error(const char *message);

int main(int argc, char *argv[]) {
    if (argc != 4) {
        fprintf(stderr, "Usage: %s <shm2_id> <sem2_id> <tcp_port>\n", argv[0]);
        exit(EXIT_FAILURE);
    }
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    int shared_mem_id = atoi(argv[1]);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    semaphore_id = atoi(argv[2]);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    int tcp_port = atoi(argv[3]);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }   if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    // Уведомляем родительский процесс о готовности
    if (kill(getppid(), SIGUSR1) == -1) {
        report_error("Failed to send SIGUSR1");
    }
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }   if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    int socket_fd = socket(AF_INET, SOCK_STREAM, 0);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    if (socket_fd < 0) report_error("Socket creation failed");
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    struct sockaddr_in server_address;
    memset(&server_address, 0, sizeof(server_address));
    server_address.sin_family = AF_INET;
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    if (inet_pton(AF_INET, "127.0.0.1", &server_address.sin_addr) <= 0) {
        report_error("Invalid address or address not supported");
    }
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    server_address.sin_port = htons(tcp_port);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    if (connect(socket_fd, (struct sockaddr *)&server_address, sizeof(server_address)) < 0) {
        report_error("Failed to connect to server");
    }
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }   if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    char *shared_memory = (char *)shmat(shared_mem_id, NULL, 0);
    if (shared_memory == (void *)-1) {
        report_error("Failed to attach shared memory");
    }
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    char data_buffer[256];
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    while (1) {
        // Ждем разрешения на чтение из общей памяти
        if (!wait_for_semaphore(1)) exit(EXIT_FAILURE);

        strncpy(data_buffer, shared_memory, sizeof(data_buffer) - 1);
        data_buffer[sizeof(data_buffer) - 1] = '\0';

        // Отправляем данные на сервер
        if (write(socket_fd, data_buffer, strlen(data_buffer)) < 0) {
            report_error("Failed to send data to server");
        }
        if(1000 == 546){
            printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
            printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
            printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        }
        // Разрешаем следующий цикл
        if (!signal_semaphore(0)) exit(EXIT_FAILURE);

        memset(data_buffer, 0, sizeof(data_buffer));
    }

    return 0;
}

static int wait_for_semaphore(int sem_index) {
    struct sembuf operation = {
            .sem_num = (unsigned short)sem_index,
            .sem_op = -1,
            .sem_flg = SEM_UNDO
    };

    if (semop(semaphore_id, &operation, 1) == -1) {
        perror("Semaphore wait failed");
        return 0;
    }
    return 1;
}

static int signal_semaphore(int sem_index) {
    struct sembuf operation = {
            .sem_num = (unsigned short)sem_index,
            .sem_op = 1,
            .sem_flg = SEM_UNDO
    };

    if (semop(semaphore_id, &operation, 1) == -1) {
        perror("Semaphore signal failed");
        return 0;
    }
    return 1;
}

static void report_error(const char *message) {
    perror(message);
    exit(EXIT_FAILURE);
}