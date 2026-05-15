#include <iostream>
#include <unistd.h>
#include <sys/wait.h>

using namespace std;

int main()
{
    pid_t pid = fork();

    if (pid < 0)
    {
        cerr << "Fork failed!" << endl;
        return 1;
    }

    // Child Process
    if (pid == 0)
    {
        cout << "Child Process Executing 'ls -l' Command\n";

        char *args[] = {(char *)"ls", (char *)"-l", NULL};

        execvp(args[0], args);

        // execvp only returns if error occurs
        perror("execvp failed");
    }

    // Parent Process
    else
    {
        wait(NULL);

        cout << "\nParent Process: Child terminated successfully.\n";
    }

    return 0;
}