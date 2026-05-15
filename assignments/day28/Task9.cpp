#include <iostream>
#include <unistd.h>
#include <sys/stat.h>
#include <cstdlib>

using namespace std;

int main()
{
    char cwd[1024];

    // List files and directories
    cout << "Files and Directories in Current Directory:\n";
    system("ls -l");

    // Change current directory to /tmp
    if (chdir("/tmp") != 0)
    {
        perror("chdir failed");
        return 1;
    }

    // Get current working directory
    getcwd(cwd, sizeof(cwd));
    cout << "\nCurrent Working Directory: " << cwd << endl;

    // Create directory testdir with 755 permissions
    if (mkdir("testdir", 0755) == 0)
    {
        cout << "Directory 'testdir' created successfully." << endl;
    }
    else
    {
        perror("mkdir failed");
    }

    return 0;
}