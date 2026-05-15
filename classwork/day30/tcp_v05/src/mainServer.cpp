#include <common.h>

using namespace std;

int server_fd;

void sigHandler(int sigNum)
{
    if(sigNum == SIGINT)
    {
        cout<<"\nClosing Server socket"<<endl;

        close(server_fd);

        exit(EXIT_SUCCESS);
    }
}

int main(int argc, char * argv[])
{
    MySocket S;

    signal(SIGINT, sigHandler);

    int sfd = S.conn_s(argv);

    server_fd = sfd;

    while(1)
    {
        int csfd = S.CAccept();

        if(fork() == 0)
        {
            S.closeSFD();

            char buff[MAX_BUFF];

            Employee emp;

            // Welcome message
            strcpy(buff, "Welcome Employee Client");

            write(csfd, buff, strlen(buff)+1);

            // Receive employee object
            read(csfd, &emp, sizeof(emp));

            cout<<"\nEmployee Object Received Successfully"<<endl;

            // Print employee object
            emp.displayEmployee();

            close(csfd);

            exit(EXIT_SUCCESS);
        }

        close(csfd);
    }

    S.closeSFD();

    return 0;
}