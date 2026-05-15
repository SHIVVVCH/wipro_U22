#include <iostream>
#include <sys/ipc.h>
#include <sys/shm.h>

using namespace std;

int main()
{
    key_t key = 1234;

    // Access shared memory
    int shmid = shmget(key, 1024, 0666);

    // Attach shared memory
    char *ptr = (char *)shmat(shmid, NULL, 0);

    // Read message
    cout << "Message from Shared Memory: " << ptr << endl;

    return 0;
}