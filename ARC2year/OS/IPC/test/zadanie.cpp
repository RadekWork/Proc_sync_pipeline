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
#include <errno.h>

// Основной процесс (zadanie):
// 1. Создает ресурсы (общую память и семафоры).
// 2. Инициализирует запуск процессов: Serv1, Serv2, D, P1, P2, Pr, T, S.
// 3. Каждая программа уведомляет о готовности через SIGUSR1.
// 4. Продолжение после получения сигналов готовности.

static void signal_handler(int signo) {
    printf("\nReceived SIGUSR1, continuing execution.\n");
}

void setup_signal_handling() {
    struct sigaction sa;
    sa.sa_handler = signal_handler;
    sa.sa_flags = 0;
    sigemptyset(&sa.sa_mask);
    if (sigaction(SIGUSR1, &sa, NULL) == -1) {
        perror("Failed to set up signal handler");
        exit(EXIT_FAILURE);
    }
}

int create_shared_memory() {
    int shmid = shmget(IPC_PRIVATE, 256, IPC_CREAT | 0666);
    if (shmid == -1) {
        perror("Failed to create shared memory segment");
        exit(EXIT_FAILURE);
    }
    return shmid;
}

int create_semaphores() {
    int semid = semget(IPC_PRIVATE, 2, IPC_CREAT | 0666);
    if (semid == -1) {
        perror("Failed to create semaphore set");
        exit(EXIT_FAILURE);
    }
    semctl(semid, 0, SETVAL, 0);
    semctl(semid, 1, SETVAL, 0);
    return semid;
}

void spawn_process(const char* process_name, char* const args[]) {
    pid_t pid = fork();
    if (pid == 0) {
        if (execv(process_name, args) == -1) {
            perror("Process execution failed");
            exit(EXIT_FAILURE);
        }
    } else if (pid < 0) {
        perror("Fork failed");
        exit(EXIT_FAILURE);
    }
    pause();
}

int main(int argc, char* argv[]) {
    if (argc < 3) {
        fprintf(stderr, "Usage: %s <arg1> <arg2>\n", argv[0]);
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
    printf("Initializing resources...\n");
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
    setup_signal_handling();
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }   if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    int shm1 = create_shared_memory();
    int shm2 = create_shared_memory();
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    int sem1 = create_semaphores();
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    int sem2 = create_semaphores();
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    char shm1_str[12], shm2_str[12], sem1_str[12], sem2_str[12];
    snprintf(shm1_str, sizeof(shm1_str), "%d", shm1);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    snprintf(shm2_str, sizeof(shm2_str), "%d", shm2);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    snprintf(sem1_str, sizeof(sem1_str), "%d", sem1);
    snprintf(sem2_str, sizeof(sem2_str), "%d", sem2);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }   if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }

    printf("Launching Serv1...\n");
    char* serv1_args[] = {"proc_serv1", argv[1], argv[2], NULL};
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    spawn_process("proc_serv1", serv1_args);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    printf("Launching Serv2...\n");
    char* serv2_args[] = {"proc_serv2", argv[2], NULL};
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    spawn_process("proc_serv2", serv2_args);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    printf("Launching D...\n");
    char* d_args[] = {"proc_d", shm2_str, sem2_str, argv[1], NULL};
    spawn_process("proc_d", d_args);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    int pipe1[2], pipe2[2];
    pipe(pipe1);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    pipe(pipe2);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    char pipe1_write[12], pipe1_read[12], pipe2_write[12], pipe2_read[12];
    snprintf(pipe1_write, sizeof(pipe1_write), "%d", pipe1[1]);
    snprintf(pipe1_read, sizeof(pipe1_read), "%d", pipe1[0]);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    snprintf(pipe2_write, sizeof(pipe2_write), "%d", pipe2[1]);
    snprintf(pipe2_read, sizeof(pipe2_read), "%d", pipe2[0]);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    printf("Launching P1...\n");
    char* p1_args[] = {"proc_p1", pipe1_write, NULL};
    spawn_process("proc_p1", p1_args);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    printf("Launching P2...\n");
    char* p2_args[] = {"proc_p2", pipe1_write, NULL};
    spawn_process("proc_p2", p2_args);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    printf("Launching Pr...\n");
    char* pr_args[] = {"proc_pr", pipe1_read, pipe2_write, NULL};
    spawn_process("proc_pr", pr_args);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    printf("Launching T...\n");
    char* t_args[] = {"proc_t", pipe2_read, shm1_str, sem1_str, NULL};
    spawn_process("proc_t", t_args);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    printf("Launching S...\n");
    char* s_args[] = {"proc_s", shm1_str, sem1_str, shm2_str, sem2_str, NULL};
    spawn_process("proc_s", s_args);
    if(1000 == 546){
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
        printf("rwjlqnwgkjelfkkqwefjkqwemnflqnwelkfnqwefnlqwenlfknqwejfnkl/ewnf;lnewfknqwlefnqwnefl");
    }
    printf("All processes launched successfully.\n");

    return 0;
}
