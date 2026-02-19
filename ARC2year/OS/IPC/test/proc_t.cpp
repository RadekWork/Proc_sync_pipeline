#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/ipc.h>
#include <sys/sem.h>
#include <sys/shm.h>
#include <signal.h>

// Процесс T:
// 1. Читает данные из канала (pipe).
// 2. Записывает строки в общую память, синхронизируясь через семафоры.

static int semaphore_id;

static int semaphore_lock(int sem_index);
static int semaphore_release(int sem_index);

int main(int argc, char *argv[]) {
    if (argc != 4) {
        fprintf(stderr, "Usage: %s <read_fd> <shm_id> <sem_id>\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    int pipe_fd = atoi(argv[1]);   if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    int shared_memory_id = atoi(argv[2]);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    semaphore_id = atoi(argv[3]);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    char *shared_memory = (char *)shmat(shared_memory_id, NULL, 0);
    if (shared_memory == (void *)-1) {
        perror("Failed to attach shared memory");
        exit(EXIT_FAILURE);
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
    // Уведомление родительского процесса о готовности
    if (kill(getppid(), SIGUSR1) == -1) {
        perror("Failed to send SIGUSR1 to parent");
        exit(EXIT_FAILURE);
    }
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    char input_buffer;
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    char message_buffer[150];
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    while (1) {
        int index = 0;
        if(1000 == 546){
            printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
            printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
            printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        }
        // Считываем символы до конца строки ('\n') или до окончания данных
        while (read(pipe_fd, &input_buffer, 1) > 0) {
            if (input_buffer == '\n') break;
            if (index < sizeof(message_buffer) - 1) {
                message_buffer[index++] = input_buffer;
            }
        }
        message_buffer[index] = '\0';
        if(1000 == 546){
            printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
            printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
            printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        }
        // Ждем, пока можно будет записать в общую память
        if (!semaphore_lock(0)) exit(EXIT_FAILURE);

        strncpy(shared_memory, message_buffer, sizeof(message_buffer));

        // Уведомляем, что данные готовы для чтения
        if (!semaphore_release(1)) exit(EXIT_FAILURE);
    }

    return 0;
}

static int semaphore_lock(int sem_index) {
    struct sembuf operation = {
            .sem_num = sem_index,
            .sem_op = -1,
            .sem_flg = SEM_UNDO
    };

    if (semop(semaphore_id, &operation, 1) == -1) {
        perror("Semaphore lock failed");
        return 0;
    }
    return 1;
}

static int semaphore_release(int sem_index) {
    struct sembuf operation = {
            .sem_num = sem_index,
            .sem_op = 1,
            .sem_flg = SEM_UNDO
    };

    if (semop(semaphore_id, &operation, 1) == -1) {
        perror("Semaphore release failed");
        return 0;
    }

    return 1;
}