#include <common.h>

using namespace std;

int main(int argc, char *argv[])
{
    MySocket S;

    int sfd = S.conn_c(argv);

    Employee emp;

    char buff[MAX_BUFF];

    memset(buff, '\0', MAX_BUFF);

    // Read welcome message from server
    read(sfd, buff, MAX_BUFF);

    cout<<"Client Received: "<<buff<<endl;

    // Take employee details
    emp.getEmployee();

    // Send employee object
    write(sfd, &emp, sizeof(emp));

    cout<<"\nEmployee object sent successfully"<<endl;

    S.closeSFD();

    return 0;
}