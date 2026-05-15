#include <iostream>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <cstring>

using namespace std;

int main()
{
    key_t key = 1234;

    // Create shared memory
    int shmid = shmget(key, 1024, 0666 | IPC_CREAT);

    // Attach shared memory
    char *ptr = (char *)shmat(shmid, NULL, 0);

    // Write message
    strcpy(ptr, "Hello from Shared Memory!");

    cout << "Message Written to Shared Memory.\n";

    return 0;
}